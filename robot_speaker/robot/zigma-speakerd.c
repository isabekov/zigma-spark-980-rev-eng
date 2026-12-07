/*
 * zigma-speakerd: play a raw PCM stream received over UDP on the robot's speaker.
 *
 * Runs on the Zigma Spark 980 (Linux 4.14, ARM, BusyBox). Talks to the ALSA
 * kernel interface (/dev/snd/pcmC0D0p) directly, so it needs no alsa-lib or
 * tinyalsa, and can read how much audio is queued in the codec. That is used
 * to keep the latency low:
 *  - the lowest queue level seen in each 1 s window is the cushion that Wi-Fi
 *    jitter did not use; whatever exceeds the margin is shed by dropping
 *    packets, so a burst at stream start does not turn into permanent delay;
 *  - packets that would push the queue above the maximum are dropped at once;
 *  - after an underrun the margin grows by 10 ms (up to half the maximum) and
 *    playback restarts once twice the margin is buffered.
 *
 * Packet: 12-byte header + interleaved S16LE stereo samples at 48 kHz.
 *   0  "ZSP1"           magic
 *   4  u32 LE sequence  incremented per packet by the sender
 *   8  u32 LE reserved  0 (format: 48 kHz, S16LE, 2 channels)
 *  12  samples          up to MAX_FRAMES frames (4 bytes each)
 *
 * The PCM is opened when the first packet arrives and closed IDLE ms after the
 * last one, so the firmware's own voice prompts can play in between. While a
 * sender is active, packets from other addresses are ignored.
 */
#define _GNU_SOURCE
#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <netinet/in.h>
#include <poll.h>
#include <signal.h>
#include <sound/asound.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

#define RATE        48000
#define CHANNELS    2
#define FRAME_BYTES 4
#define HDR_BYTES   12
#define MAX_FRAMES  1024
#define MAX_GAP     20        /* lost packets filled with silence, at most */

static struct {
    int port, period, periods, target_ms, max_ms, idle_ms, pa_gpio, verbose;
    const char *pcm_path;
} cfg = { 5061, 256, 64, 40, 200, 1000, 35, 0, "/dev/snd/pcmC0D0p" };

static volatile sig_atomic_t quit;

static void logmsg(const char *fmt, ...)
{
    struct timespec ts;
    va_list ap;
    clock_gettime(CLOCK_REALTIME, &ts);
    struct tm tm;
    localtime_r(&ts.tv_sec, &tm);
    fprintf(stderr, "%02d:%02d:%02d zigma-speakerd: ", tm.tm_hour, tm.tm_min, tm.tm_sec);
    va_start(ap, fmt);
    vfprintf(stderr, fmt, ap);
    va_end(ap);
    fputc('\n', stderr);
}

static int64_t now_ms(void)
{
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (int64_t)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
}

/* ---- ALSA kernel interface ------------------------------------------------ */

static struct snd_mask *hw_mask(struct snd_pcm_hw_params *p, int n)
{
    return &p->masks[n - SNDRV_PCM_HW_PARAM_FIRST_MASK];
}

static struct snd_interval *hw_interval(struct snd_pcm_hw_params *p, int n)
{
    return &p->intervals[n - SNDRV_PCM_HW_PARAM_FIRST_INTERVAL];
}

static void hw_init(struct snd_pcm_hw_params *p)
{
    memset(p, 0, sizeof(*p));
    for (int n = SNDRV_PCM_HW_PARAM_FIRST_MASK; n <= SNDRV_PCM_HW_PARAM_LAST_MASK; n++)
        memset(hw_mask(p, n)->bits, 0xff, sizeof(hw_mask(p, n)->bits));
    for (int n = SNDRV_PCM_HW_PARAM_FIRST_INTERVAL; n <= SNDRV_PCM_HW_PARAM_LAST_INTERVAL; n++)
        hw_interval(p, n)->max = UINT_MAX;
    p->rmask = ~0U;
    p->info = ~0U;
}

static void hw_set_mask(struct snd_pcm_hw_params *p, int n, unsigned bit)
{
    struct snd_mask *m = hw_mask(p, n);
    memset(m->bits, 0, sizeof(m->bits));
    m->bits[bit >> 5] = 1U << (bit & 31);
}

static void hw_set_int(struct snd_pcm_hw_params *p, int n, unsigned v)
{
    struct snd_interval *i = hw_interval(p, n);
    i->min = i->max = v;
    i->integer = 1;
}

struct pcm {
    int fd;
    unsigned buffer;      /* frames */
    unsigned target, max; /* frames: jitter margin, hard ceiling */
};

static void amp_on(void)
{
    char path[64];
    snprintf(path, sizeof(path), "/sys/class/gpio/gpio%d/value", cfg.pa_gpio);
    int fd = open(path, O_WRONLY);
    if (fd >= 0) {                      /* same pulse as voice_audio_enable */
        (void)!write(fd, "1", 1);
        usleep(20000);
        (void)!write(fd, "0", 1);
        close(fd);
    }
    /* "Headphone Playback Switch" may be left off by a firmware voice interrupt */
    (void)!system("tinymix set 2 1 >/dev/null 2>&1");
}

/* Start playing once twice the margin is queued; stop (xrun) when it runs dry. */
static int pcm_set_sw(struct pcm *pcm)
{
    struct snd_pcm_sw_params sw;
    memset(&sw, 0, sizeof(sw));
    sw.tstamp_mode = SNDRV_PCM_TSTAMP_NONE;
    sw.period_step = 1;
    sw.avail_min = cfg.period;
    sw.start_threshold = 2 * pcm->target < pcm->max ? 2 * pcm->target : pcm->max;
    sw.stop_threshold = pcm->buffer;
    sw.boundary = pcm->buffer;
    while (sw.boundary * 2 <= LONG_MAX - pcm->buffer)
        sw.boundary *= 2;
    if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_SW_PARAMS, &sw) < 0) {
        logmsg("sw_params: %s", strerror(errno));
        return -1;
    }
    return 0;
}

static int pcm_open(struct pcm *pcm)
{
    struct snd_pcm_hw_params hw;

    pcm->fd = open(cfg.pcm_path, O_RDWR | O_CLOEXEC);
    if (pcm->fd < 0) {
        logmsg("open %s: %s", cfg.pcm_path, strerror(errno));
        return -1;
    }
    hw_init(&hw);
    hw_set_mask(&hw, SNDRV_PCM_HW_PARAM_ACCESS, SNDRV_PCM_ACCESS_RW_INTERLEAVED);
    hw_set_mask(&hw, SNDRV_PCM_HW_PARAM_FORMAT, SNDRV_PCM_FORMAT_S16_LE);
    hw_set_mask(&hw, SNDRV_PCM_HW_PARAM_SUBFORMAT, SNDRV_PCM_SUBFORMAT_STD);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_SAMPLE_BITS, 16);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_FRAME_BITS, 16 * CHANNELS);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_CHANNELS, CHANNELS);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_RATE, RATE);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_PERIOD_SIZE, cfg.period);
    hw_set_int(&hw, SNDRV_PCM_HW_PARAM_PERIODS, cfg.periods);
    if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_HW_PARAMS, &hw) < 0) {
        logmsg("hw_params (period %d x %d): %s", cfg.period, cfg.periods, strerror(errno));
        goto fail;
    }
    pcm->buffer = hw_interval(&hw, SNDRV_PCM_HW_PARAM_BUFFER_SIZE)->min;

    pcm->target = (unsigned)cfg.target_ms * RATE / 1000;
    pcm->max = (unsigned)cfg.max_ms * RATE / 1000;
    if (pcm->max > pcm->buffer)
        pcm->max = pcm->buffer;
    if (pcm->target > pcm->max / 2)
        pcm->target = pcm->max / 2;

    if (pcm_set_sw(pcm) < 0)
        goto fail;
    if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_PREPARE) < 0) {
        logmsg("prepare: %s", strerror(errno));
        goto fail;
    }
    amp_on();
    logmsg("pcm open: buffer %u frames (%u ms), margin %u ms, max %u ms", pcm->buffer,
           pcm->buffer * 1000 / RATE, pcm->target * 1000 / RATE, pcm->max * 1000 / RATE);
    return 0;
fail:
    close(pcm->fd);
    pcm->fd = -1;
    return -1;
}

static void pcm_close(struct pcm *pcm)
{
    if (pcm->fd < 0)
        return;
    ioctl(pcm->fd, SNDRV_PCM_IOCTL_DRAIN);
    close(pcm->fd);
    pcm->fd = -1;
    logmsg("pcm closed");
}

/* Frames queued in the codec, or -1 if the stream is in xrun/not running. */
static long pcm_queued(struct pcm *pcm)
{
    snd_pcm_sframes_t d = 0;
    if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_DELAY, &d) < 0)
        return -1;
    return d;
}

static int pcm_write(struct pcm *pcm, const void *buf, unsigned frames, unsigned *xruns)
{
    struct snd_xferi x = { .buf = (void *)buf, .frames = frames };
    for (int tries = 0; tries < 2; tries++) {
        if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_WRITEI_FRAMES, &x) == 0)
            return 0;
        if (errno != EPIPE && errno != ESTRPIPE)
            break;
        (*xruns)++;                     /* underrun: widen the margin, refill */
        if (pcm->target + RATE / 100 <= pcm->max / 2) {
            pcm->target += RATE / 100;
            pcm_set_sw(pcm);
        }
        if (ioctl(pcm->fd, SNDRV_PCM_IOCTL_PREPARE) < 0)
            break;
    }
    logmsg("write: %s", strerror(errno));
    return -1;
}

/* ---- main loop -------------------------------------------------------------- */

static void on_signal(int sig) { (void)sig; quit = 1; }

static void usage(const char *argv0)
{
    fprintf(stderr,
        "usage: %s [options]\n"
        "  -p PORT     UDP port (default %d)\n"
        "  -t MS       jitter margin kept in the codec at the worst moment (default %d)\n"
        "  -m MS       maximum latency; newer packets are dropped above it (default %d)\n"
        "  -i MS       close the PCM after MS without packets (default %d)\n"
        "  -P FRAMES   ALSA period size (default %d)\n"
        "  -n COUNT    ALSA period count (default %d)\n"
        "  -g GPIO     amplifier enable GPIO, -1 for none (default %d)\n"
        "  -D PATH     PCM device (default %s)\n"
        "  -d          run in the background\n"
        "  -v          log statistics every 10 s while playing\n",
        argv0, cfg.port, cfg.target_ms, cfg.max_ms, cfg.idle_ms, cfg.period, cfg.periods,
        cfg.pa_gpio, cfg.pcm_path);
    exit(2);
}

int main(int argc, char **argv)
{
    int opt, daemonize = 0;
    while ((opt = getopt(argc, argv, "p:t:m:i:P:n:g:D:dvh")) != -1) {
        switch (opt) {
        case 'p': cfg.port = atoi(optarg); break;
        case 't': cfg.target_ms = atoi(optarg); break;
        case 'm': cfg.max_ms = atoi(optarg); break;
        case 'i': cfg.idle_ms = atoi(optarg); break;
        case 'P': cfg.period = atoi(optarg); break;
        case 'n': cfg.periods = atoi(optarg); break;
        case 'g': cfg.pa_gpio = atoi(optarg); break;
        case 'D': cfg.pcm_path = optarg; break;
        case 'd': daemonize = 1; break;
        case 'v': cfg.verbose = 1; break;
        default: usage(argv[0]);
        }
    }

    int sock = socket(AF_INET, SOCK_DGRAM | SOCK_CLOEXEC, 0);
    struct sockaddr_in addr = { .sin_family = AF_INET, .sin_port = htons(cfg.port),
                                .sin_addr.s_addr = htonl(INADDR_ANY) };
    if (sock < 0 || bind(sock, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        logmsg("bind udp/%d: %s", cfg.port, strerror(errno));
        return 1;
    }
    int rcvbuf = 256 * 1024;
    setsockopt(sock, SOL_SOCKET, SO_RCVBUF, &rcvbuf, sizeof(rcvbuf));

    if (daemonize && daemon(0, 1) < 0) {
        logmsg("daemon: %s", strerror(errno));
        return 1;
    }
    signal(SIGINT, on_signal);
    signal(SIGTERM, on_signal);
    signal(SIGPIPE, SIG_IGN);
    logmsg("listening on udp/%d", cfg.port);

    struct pcm pcm = { .fd = -1 };
    static uint8_t pkt[HDR_BYTES + MAX_FRAMES * FRAME_BYTES];
    static const uint8_t silence[MAX_FRAMES * FRAME_BYTES];
    struct sockaddr_in peer = { 0 }, from;
    uint32_t next_seq = 0;
    int synced = 0;
    int64_t last_rx = 0, last_stats = 0, win_start = 0;
    long win_min = LONG_MAX, shed = 0;   /* frames */
    unsigned n_pkts = 0, n_late = 0, n_lost = 0, n_drop = 0, n_xrun = 0;

    while (!quit) {
        struct pollfd pfd = { .fd = sock, .events = POLLIN };
        int r = poll(&pfd, 1, 200);
        int64_t now = now_ms();

        if (pcm.fd >= 0 && now - last_rx > cfg.idle_ms) {
            logmsg("stream from %s ended: %u packets, %u lost, %u late, %u dropped, %u underruns",
                   inet_ntoa(peer.sin_addr), n_pkts, n_lost, n_late, n_drop, n_xrun);
            pcm_close(&pcm);
        }
        if (r <= 0)
            continue;

        socklen_t fl = sizeof(from);
        ssize_t len = recvfrom(sock, pkt, sizeof(pkt), 0, (struct sockaddr *)&from, &fl);
        if (len < HDR_BYTES || memcmp(pkt, "ZSP1", 4) != 0 || (len - HDR_BYTES) % FRAME_BYTES)
            continue;
        uint32_t seq = pkt[4] | pkt[5] << 8 | pkt[6] << 16 | (uint32_t)pkt[7] << 24;
        unsigned frames = (len - HDR_BYTES) / FRAME_BYTES;
        if (frames == 0)
            continue;

        if (pcm.fd < 0) {
            if (pcm_open(&pcm) < 0) {   /* device busy (voice prompt): retry next packet */
                usleep(100000);
                continue;
            }
            peer = from;
            /* Opening takes a few hundred ms (tinymix runs as a process); what
             * queued in the socket meanwhile would only add delay. Drop it and
             * start from the next packet. */
            unsigned flushed = 0;
            while (recv(sock, pkt, sizeof(pkt), MSG_DONTWAIT) > 0)
                flushed++;
            synced = 0;
            n_pkts = n_late = n_lost = n_drop = n_xrun = 0;
            last_stats = win_start = now;
            win_min = LONG_MAX;
            shed = 0;
            logmsg("stream from %s:%d (%u packets skipped while opening)",
                   inet_ntoa(peer.sin_addr), ntohs(peer.sin_port), flushed);
            last_rx = now;
            continue;
        } else if (from.sin_addr.s_addr != peer.sin_addr.s_addr || from.sin_port != peer.sin_port) {
            continue;                   /* one sender at a time */
        }
        last_rx = now;
        n_pkts++;
        if (!synced) {
            next_seq = seq;
            synced = 1;
        }

        int32_t gap = (int32_t)(seq - next_seq);
        if (gap < 0) {                  /* duplicate or reordered too late */
            n_late++;
            continue;
        }
        next_seq = seq + 1;

        long queued = pcm_queued(&pcm);
        if (gap > 0) {
            n_lost += gap;
            if (gap <= MAX_GAP && queued >= 0) {   /* keep timing: fill with silence */
                for (int i = 0; i < gap && queued + frames < pcm.max; i++, queued += frames)
                    pcm_write(&pcm, silence, frames, &n_xrun);
            }
        }
        if (queued >= 0) {
            if (queued < win_min)
                win_min = queued;
            if (now - win_start >= 1000) {   /* unused cushion of the last second */
                if (win_min != LONG_MAX && win_min > (long)(pcm.target + frames))
                    shed = win_min - pcm.target;
                win_start = now;
                win_min = LONG_MAX;
            }
        }
        if (queued >= 0 && (queued + frames > pcm.max || shed >= (long)frames)) {
            n_drop++;                   /* too much queued: shed latency */
            if (shed >= (long)frames)
                shed -= frames;
            continue;
        }
        if (pcm_write(&pcm, pkt + HDR_BYTES, frames, &n_xrun) < 0) {
            pcm_close(&pcm);
            continue;
        }

        if (cfg.verbose && now - last_stats >= 10000) {
            last_stats = now;
            logmsg("queued %ld ms, margin %u ms, %u packets, %u lost, %u late, %u dropped, "
                   "%u underruns", pcm_queued(&pcm) * 1000 / RATE, pcm.target * 1000 / RATE,
                   n_pkts, n_lost, n_late, n_drop, n_xrun);
        }
    }
    pcm_close(&pcm);
    close(sock);
    return 0;
}
