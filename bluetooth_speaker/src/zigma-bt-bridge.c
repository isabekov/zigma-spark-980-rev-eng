/*
 * zigma-bt-bridge: send raw S16LE PCM from stdin to zigma-speakerd over UDP.
 *
 * bt-speaker.sh pipes the decoded A2DP stream into it:
 *   bluealsa-cli open PCM_PATH | zigma-bt-bridge -r 44100 -c 2
 *
 * zigma-speakerd plays 48 kHz stereo, phones usually send 44.1 kHz, so the
 * audio is resampled to 48 kHz here (4-point cubic Hermite interpolation in
 * fixed point: the build is soft-float ARMv5, so no floats in the sample loop).
 * Mono is duplicated to both channels. Each packet carries 240 frames (5 ms),
 * in the ZSP1 format of robot_speaker/robot/zigma-speakerd.c:
 *   "ZSP1", u32 LE sequence, u32 LE 0, interleaved S16LE stereo samples.
 * Pacing comes from the phone: packets leave as soon as audio arrives, and
 * zigma-speakerd absorbs the jitter.
 */
#include <arpa/inet.h>
#include <errno.h>
#include <netinet/in.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <unistd.h>

#define OUT_RATE   48000
#define PKT_FRAMES 240
#define HDR_BYTES  12

static int sock;
static struct sockaddr_in dest;
static uint32_t seq;
static uint8_t pkt[HDR_BYTES + PKT_FRAMES * 4];
static unsigned pkt_frames;

static void put_le32(uint8_t *p, uint32_t v)
{
    p[0] = v; p[1] = v >> 8; p[2] = v >> 16; p[3] = v >> 24;
}

static void emit(int16_t l, int16_t r)
{
    uint8_t *p = pkt + HDR_BYTES + pkt_frames * 4;
    p[0] = l; p[1] = (uint16_t)l >> 8;
    p[2] = r; p[3] = (uint16_t)r >> 8;
    if (++pkt_frames < PKT_FRAMES)
        return;
    memcpy(pkt, "ZSP1", 4);
    put_le32(pkt + 4, seq++);
    put_le32(pkt + 8, 0);
    /* errors (network down, daemon not running) drop the packet; the stream keeps going */
    sendto(sock, pkt, sizeof(pkt), 0, (struct sockaddr *)&dest, sizeof(dest));
    pkt_frames = 0;
}

static int16_t clip(int32_t v)
{
    return v > 32767 ? 32767 : v < -32768 ? -32768 : v;
}

/* Catmull-Rom between y1 and y2, t in Q15 (0..32767). */
static int16_t hermite(int32_t y0, int32_t y1, int32_t y2, int32_t y3, int32_t t)
{
    int64_t c1 = (y2 - y0) / 2;
    int64_t c2 = y0 - (5 * y1) / 2 + 2 * y2 - y3 / 2;
    int64_t c3 = (y3 - y0) / 2 + (3 * (y1 - y2)) / 2;
    int64_t v = ((c3 * t >> 15) + c2) * t >> 15;
    v = (v + c1) * t >> 15;
    return clip((int32_t)(v + y1));
}

static void usage(const char *argv0)
{
    fprintf(stderr,
        "usage: %s [-r RATE] [-c CHANNELS] [-H HOST] [-p PORT]\n"
        "  reads S16LE PCM from stdin, sends 48 kHz stereo ZSP1 packets\n"
        "  -r RATE      input sample rate (default 44100)\n"
        "  -c CHANNELS  1 or 2 (default 2)\n"
        "  -H HOST      zigma-speakerd address (default 127.0.0.1)\n"
        "  -p PORT      zigma-speakerd UDP port (default 5061)\n", argv0);
    exit(2);
}

int main(int argc, char **argv)
{
    unsigned in_rate = 44100, channels = 2, port = 5061;
    const char *host = "127.0.0.1";
    int opt;
    while ((opt = getopt(argc, argv, "r:c:H:p:h")) != -1) {
        switch (opt) {
        case 'r': in_rate = strtoul(optarg, NULL, 10); break;
        case 'c': channels = strtoul(optarg, NULL, 10); break;
        case 'H': host = optarg; break;
        case 'p': port = strtoul(optarg, NULL, 10); break;
        default: usage(argv[0]);
        }
    }
    if (in_rate < 8000 || in_rate > 96000 || channels < 1 || channels > 2)
        usage(argv[0]);

    signal(SIGPIPE, SIG_IGN);
    sock = socket(AF_INET, SOCK_DGRAM, 0);
    int tos = 0xB8;
    setsockopt(sock, IPPROTO_IP, IP_TOS, &tos, sizeof(tos));
    dest.sin_family = AF_INET;
    dest.sin_port = htons(port);
    if (inet_pton(AF_INET, host, &dest.sin_addr) != 1) {
        fprintf(stderr, "zigma-bt-bridge: bad address %s\n", host);
        return 2;
    }
    fprintf(stderr, "zigma-bt-bridge: %u Hz %u ch -> %s:%u, 48000 Hz stereo\n",
            in_rate, channels, host, port);

    /* hist[k][c]: last four input frames, hist[1]..hist[2] bracket the output */
    int32_t hist[4][2] = { { 0 } };
    uint32_t phase = 0;     /* position between hist[1] and hist[2], in OUT_RATE units */
    static uint8_t buf[4096];
    size_t have = 0, fb = 2 * channels;
    int passthru = in_rate == OUT_RATE;

    for (;;) {
        ssize_t n = read(0, buf + have, sizeof(buf) - have);
        if (n < 0 && errno == EINTR)
            continue;
        if (n <= 0)
            break;
        have += n;
        size_t i;
        for (i = 0; i + fb <= have; i += fb) {
            int16_t l = (int16_t)(buf[i] | buf[i + 1] << 8), r = l;
            if (channels == 2)
                r = (int16_t)(buf[i + 2] | buf[i + 3] << 8);
            if (passthru) {
                emit(l, r);
                continue;
            }
            memmove(hist[0], hist[1], sizeof(hist[0]) * 3);
            hist[3][0] = l;
            hist[3][1] = r;
            /* produce every output sample that falls between hist[1] and hist[2] */
            while (phase < OUT_RATE) {
                int32_t t = (int32_t)(((uint64_t)phase << 15) / OUT_RATE);
                emit(hermite(hist[0][0], hist[1][0], hist[2][0], hist[3][0], t),
                     hermite(hist[0][1], hist[1][1], hist[2][1], hist[3][1], t));
                phase += in_rate;
            }
            phase -= OUT_RATE;
        }
        memmove(buf, buf + i, have - i);
        have -= i;
    }
    fprintf(stderr, "zigma-bt-bridge: end of stream after %u packets\n", seq);
    return 0;
}
