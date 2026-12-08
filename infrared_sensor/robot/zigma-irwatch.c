/*
 * zigma-irwatch: print what the AM380 MCU tells Linux, to find IR remote events.
 *
 * The IR receiver is wired to the MCU, not to Linux. Anything the MCU reports about a
 * received IR code has to cross the SPI link to demo_rplidar. This tool reads, through
 * /proc/<pid>/mem, the 512-byte RX buffer that demo_rplidar's comm_reader thread fills on
 * every 9 ms SPI transfer. It finds that buffer by itself (it is on the thread's stack), checks
 * each frame's CRC and decodes every MCU->SoC message in it. It only reads: it never opens
 * /dev/spidev0.1, so demo_rplidar and the robot are not disturbed.
 *
 * Phase 1 (learning, default 5 s, do not press anything): records which message IDs are
 * routine and which bytes of them change on their own (IMU, timestamps, ...).
 * Phase 2 (listening): prints
 *   - every message ID not seen during learning, with its body in hex;
 *   - every 0x4001 app packet (MCU app protocol, AA <len> <cmd> ...) whose content changed;
 *   - for routine IDs, every byte that was steady during learning and now changes.
 *
 * Usage: zigma-irwatch [-l learn_s] [-i poll_us] [-p pid] [-a rx_buffer_addr]
 */
#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>
#include <dirent.h>

#define XFER      512
#define HDR       28
#define MAX_BODY  2048
#define MAX_IDS   64

struct idstat {
	uint32_t id;
	uint32_t len;
	unsigned long count;
	int learned;
	uint8_t last[MAX_BODY];
	uint8_t noisy[MAX_BODY];
	uint8_t reported[MAX_BODY];
	uint8_t has_rep[MAX_BODY];
};

static struct idstat ids[MAX_IDS];
static int nids;
static uint16_t crctab[256];

static void crc_init(void)
{
	for (int i = 0; i < 256; i++) {
		uint16_t c = i << 8;
		for (int b = 0; b < 8; b++)
			c = (c & 0x8000) ? (c << 1) ^ 0x8005 : c << 1;
		crctab[i] = c;
	}
}

static uint16_t crc16(const uint8_t *p, size_t n)
{
	uint16_t c = 0;
	while (n--)
		c = (c << 8) ^ crctab[((c >> 8) ^ *p++) & 0xff];
	return c;
}

static uint32_t rd32(const uint8_t *p) { return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24; }
static uint16_t rd16(const uint8_t *p) { return p[0] | p[1] << 8; }

static double now(void)
{
	struct timespec ts;
	clock_gettime(CLOCK_MONOTONIC, &ts);
	return ts.tv_sec + ts.tv_nsec / 1e9;
}

static pid_t find_pid(const char *name)
{
	DIR *d = opendir("/proc");
	struct dirent *e;
	char path[300], buf[256];
	pid_t found = 0;
	if (!d)
		return 0;
	while (!found && (e = readdir(d))) {
		if (e->d_name[0] < '1' || e->d_name[0] > '9')
			continue;
		snprintf(path, sizeof path, "/proc/%s/comm", e->d_name);
		FILE *f = fopen(path, "r");
		if (!f)
			continue;
		if (fgets(buf, sizeof buf, f)) {
			buf[strcspn(buf, "\n")] = 0;
			if (!strcmp(buf, name))
				found = atoi(e->d_name);
		}
		fclose(f);
	}
	closedir(d);
	return found;
}

/* A valid MCU->SoC frame at p (n bytes available)? */
static int is_rx_frame(const uint8_t *p, size_t n)
{
	if (n < HDR + 2 || p[0] != 0xaa || p[1] != 0x55)
		return 0;
	uint32_t fl = rd32(p + 2);
	uint16_t id = rd16(p + 14);
	if (fl > 482 || HDR + fl + 2 > n)
		return 0;
	if (id != 0x400f && id != 0x4097 && id != 0x4002 && id != 0x4001)
		return 0;
	return crc16(p, HDR + fl) == rd16(p + HDR + fl);
}

/* Scan the anonymous rw mappings (thread stacks) for the RX transfer buffer. */
static unsigned long find_rx(int pid, int fd)
{
	char path[64], line[512];
	snprintf(path, sizeof path, "/proc/%d/maps", pid);
	FILE *f = fopen(path, "r");
	if (!f)
		return 0;
	static uint8_t m[16 << 20];
	unsigned long best = 0;
	while (!best && fgets(line, sizeof line, f)) {
		unsigned long a, e;
		char perm[8], name[256] = "";
		if (sscanf(line, "%lx-%lx %7s %*s %*s %*s %255s", &a, &e, perm, name) < 3)
			continue;
		if (perm[0] != 'r' || perm[1] != 'w' || (name[0] && name[0] != '['))
			continue;
		if (e - a > sizeof m || e - a < XFER)
			continue;
		ssize_t n = pread(fd, m, e - a, a);
		if (n < XFER)
			continue;
		for (ssize_t i = 0; i + XFER <= n; i += 4)
			if (is_rx_frame(m + i, XFER)) {
				best = a + i;
				break;
			}
	}
	fclose(f);
	return best;
}

static struct idstat *lookup(uint32_t id)
{
	for (int i = 0; i < nids; i++)
		if (ids[i].id == id)
			return &ids[i];
	if (nids == MAX_IDS)
		return NULL;
	struct idstat *s = &ids[nids++];
	memset(s, 0, sizeof *s);
	s->id = id;
	return s;
}

static void hexdump(const uint8_t *p, uint32_t n)
{
	for (uint32_t i = 0; i < n; i++) {
		if (i % 32 == 0)
			printf("\n    %04x:", i);
		printf(" %02x", p[i]);
	}
	printf("\n");
}

static int listening;
static double t0;
static uint8_t last_app[64];
static int have_app;

static void handle_msg(uint32_t id, const uint8_t *body, uint32_t len)
{
	struct idstat *s = lookup(id);
	if (!s)
		return;
	if (len > MAX_BODY)
		len = MAX_BODY;
	double t = now() - t0;

	if (id == 0x4001 && len >= 64) {
		if (listening && (!have_app || memcmp(last_app, body, 64))) {
			printf("[%8.3f] app packet 0x4001 (cmd 0x%02x)%s:", t, body[2],
			       have_app ? " changed" : "");
			hexdump(body, len);
			if (have_app) {
				printf("    diff:");
				for (int i = 0; i < 64; i++)
					if (body[i] != last_app[i])
						printf(" +%d:%02x->%02x", i, last_app[i], body[i]);
				printf("\n");
			}
		}
		memcpy(last_app, body, 64);
		have_app = 1;
	} else if (!listening) {
		if (s->count)
			for (uint32_t i = 0; i < len && i < s->len; i++)
				if (body[i] != s->last[i])
					s->noisy[i] = 1;
		s->learned = 1;
	} else if (!s->learned) {
		printf("[%8.3f] NEW msg 0x%04x len %u:", t, id, len);
		hexdump(body, len);
	} else if (s->count) {
		int any = 0;
		for (uint32_t i = 0; i < len && i < s->len; i++) {
			if (s->noisy[i] || body[i] == s->last[i])
				continue;
			if (s->has_rep[i] && s->reported[i] == body[i])
				continue;
			if (!any)
				printf("[%8.3f] msg 0x%04x changed:", t, id);
			any = 1;
			printf(" +%u:%02x->%02x", i, s->last[i], body[i]);
			s->reported[i] = body[i];
			s->has_rep[i] = 1;
		}
		if (any)
			printf("\n");
	}
	memcpy(s->last, body, len);
	s->len = len;
	s->count++;
}

int main(int argc, char **argv)
{
	double learn = 5.0;
	useconds_t poll_us = 1000;
	pid_t pid = 0;
	unsigned long rx = 0;
	int opt;

	while ((opt = getopt(argc, argv, "l:i:p:a:")) != -1) {
		switch (opt) {
		case 'l': learn = atof(optarg); break;
		case 'i': poll_us = atoi(optarg); break;
		case 'p': pid = atoi(optarg); break;
		case 'a': rx = strtoul(optarg, NULL, 0); break;
		default:
			fprintf(stderr, "usage: %s [-l learn_s] [-i poll_us] [-p pid] [-a rx_addr]\n", argv[0]);
			return 2;
		}
	}
	setvbuf(stdout, NULL, _IOLBF, 0);
	crc_init();
	if (!pid)
		pid = find_pid("demo_rplidar");
	if (!pid) {
		fprintf(stderr, "demo_rplidar is not running\n");
		return 1;
	}
	char path[64];
	snprintf(path, sizeof path, "/proc/%d/mem", pid);
	int fd = open(path, O_RDONLY);
	if (fd < 0) {
		perror(path);
		return 1;
	}
	for (int tries = 0; !rx && tries < 50; tries++) {
		rx = find_rx(pid, fd);
		if (!rx)
			usleep(20000);
	}
	if (!rx) {
		fprintf(stderr, "could not find the SPI RX buffer (is the link asleep?)\n");
		return 1;
	}
	printf("zigma-irwatch: demo_rplidar pid %d, SPI RX buffer at 0x%lx, polling every %u us\n",
	       pid, rx, poll_us);
	printf("LEARNING for %.0f s: do NOT press the remote yet...\n", learn);

	uint8_t a[XFER], b[XFER], prev[XFER];
	uint32_t seen_seq[64] = {0};
	unsigned seen_pos = 0;
	unsigned long transfers = 0, frames = 0, crcbad = 0;
	double last_alive;
	t0 = now();
	last_alive = t0;

	for (;;) {
		usleep(poll_us);
		if (pread(fd, a, XFER, rx) != XFER || pread(fd, b, XFER, rx) != XFER) {
			fprintf(stderr, "read failed (%s), demo_rplidar gone?\n", strerror(errno));
			return 1;
		}
		if (memcmp(a, b, XFER))
			continue;          /* being written right now, read again next poll */
		if (!memcmp(a, prev, XFER))
			continue;          /* same transfer as last time */
		memcpy(prev, a, XFER);
		transfers++;

		if (!listening && now() - t0 >= learn) {
			listening = 1;
			printf("LEARNED from %lu transfers, %lu frames (%lu bad CRC). Routine IDs:\n",
			       transfers, frames, crcbad);
			for (int i = 0; i < nids; i++)
				printf("  0x%04x len %u x%lu\n", ids[i].id, ids[i].len, ids[i].count);
			printf(">>> READY: press buttons on the remote now (Ctrl-C to stop) <<<\n");
		}

		for (size_t off = 0; off + HDR + 2 <= XFER && a[off] == 0xaa && a[off + 1] == 0x55;) {
			uint32_t fl = rd32(a + off + 2);
			if (fl > 482 || off + HDR + fl + 2 > XFER)
				break;
			if (crc16(a + off, HDR + fl) != rd16(a + off + HDR + fl)) {
				crcbad++;
				break;
			}
			uint32_t seq = rd32(a + off + 6);
			uint32_t fragoff = rd32(a + off + 20);
			const uint8_t *pl = a + off + HDR;
			frames++;
			int dup = 0;
			if (seq) {
				for (int i = 0; i < 64; i++)
					if (seen_seq[i] == seq)
						dup = 1;
				if (!dup)
					seen_seq[seen_pos++ % 64] = seq;
			}
			/* Only the first fragment carries the {id, len} message header. */
			if (!dup && fragoff == 0 && fl >= 8) {
				uint32_t len = rd32(pl + 4);
				if (len > fl - 8)
					len = fl - 8;
				handle_msg(rd32(pl), pl + 8, len);
			}
			off = (off + fl + HDR + 2 + 3) & ~(size_t)3;
		}

		if (listening && now() - last_alive >= 30.0) {
			last_alive = now();
			printf("[%8.3f] (alive: %lu transfers, %lu frames)\n", last_alive - t0,
			       transfers, frames);
		}
	}
}
