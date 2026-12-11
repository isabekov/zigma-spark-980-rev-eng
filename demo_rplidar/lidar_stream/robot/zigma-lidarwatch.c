/*
 * zigma-lidarwatch: stream Lidar frames from a running demo_rplidar without stopping it.
 *
 * demo_rplidar's "camsense" thread read()s the Lidar UART (/dev/ttyS1) 36 bytes at a time
 * into the global receive buffer at 0x4c307c (demo_rplidar is not PIE, so the address is
 * fixed). This tool polls that buffer through /proc/<pid>/mem, keeps every snapshot that
 * holds a whole Camsense frame (header 55 AA 03 08, valid checksum) and prints each new frame
 * once. It only reads: it never opens /dev/ttyS1, so demo_rplidar and the robot are not
 * disturbed and the robot can keep cleaning.
 *
 * A frame arrives about every 3.8 ms and the next read() overwrites it, so a frame is lost if
 * the tool does not poll in time. Lost frames are counted from the gaps in the start angles
 * and reported on stderr with the rate (-s).
 *
 * The Lidar is powered (GPIO 34) only while SLAM runs: cleaning or returning to the dock.
 * When it is off the buffer keeps its last frame and nothing new is printed.
 *
 * Output (stdout):
 *   default  one decoded line per frame: rpm, then angle:distance for samples with a return;
 *            angles are mapped the way demo_rplidar maps them (+290 + HOSLAM_LASER_ANGLE)
 *   -x       one frame per line in hex (input for lidar_peek.py --hex)
 *   -b       raw 36-byte frames (pipe into lidar_stream.py on the PC)
 *
 * Usage: zigma-lidarwatch [-x|-b] [-i poll_us] [-s stats_s] [-A angle] [-p pid] [-a addr]
 */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

#define FRAME_LEN    36
#define RX_BUF_ADDR  0x4c307cUL  /* LaserCamsense receive buffer (global) */
#define MOUNT_OFFSET 290.0       /* constant added by LaserCamsense_vf05 */
#define GPIO_POWER   "/sys/class/gpio/gpio34/value"

static const uint8_t HEADER[4] = {0x55, 0xaa, 0x03, 0x08};

static uint16_t rd16(const uint8_t *p) { return p[0] | p[1] << 8; }

static double now(void)
{
	struct timespec ts;
	clock_gettime(CLOCK_MONOTONIC, &ts);
	return ts.tv_sec + ts.tv_nsec / 1e9;
}

/* Camsense checksum: shift-and-add over 17 little-endian words, folded at bit 15. */
static int frame_ok(const uint8_t *f)
{
	if (memcmp(f, HEADER, sizeof HEADER))
		return 0;
	uint32_t c = 0;
	for (int i = 0; i < 34; i += 2)
		c = (c << 1) + rd16(f + i);
	c = c + (c >> 15);
	return f[34] == (c & 0xff) && f[35] == ((c & 0x7fff) >> 8);
}

static double angle_of(uint16_t raw) { return (raw - 0xa000) / 64.0; }

static double wrap360(double a)
{
	a = fmod(a, 360.0);
	return a < 0 ? a + 360.0 : a;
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

static int open_mem(pid_t pid)
{
	char path[64];
	snprintf(path, sizeof path, "/proc/%d/mem", (int)pid);
	return open(path, O_RDONLY);
}

/* GPIO 34 value: 1 = Lidar powered, 0 = off, -1 = unknown. */
static int lidar_power(void)
{
	char c = 0;
	int fd = open(GPIO_POWER, O_RDONLY);
	if (fd < 0)
		return -1;
	int n = read(fd, &c, 1);
	close(fd);
	return n == 1 ? c == '1' : -1;
}

static void print_frame(const uint8_t *f, int mode, double laser_angle)
{
	if (mode == 'b') {
		fwrite(f, 1, FRAME_LEN, stdout);
	} else if (mode == 'x') {
		for (int i = 0; i < FRAME_LEN; i++)
			printf(i ? " %02x" : "%02x", f[i]);
		putchar('\n');
	} else {
		double a0 = angle_of(rd16(f + 6)), a1 = angle_of(rd16(f + 32));
		double span = wrap360(a1 - a0);
		printf("%5.1f rpm ", rd16(f + 4) / 64.0);
		for (int i = 0; i < 8; i++) {
			const uint8_t *s = f + 8 + 3 * i;
			unsigned dist = (s[1] & 0x3f) << 8 | s[0];
			if ((s[1] >> 6) & 2)  /* no return */
				continue;
			double a = wrap360(a0 + i * span / 7.0 + MOUNT_OFFSET + laser_angle);
			printf(" %6.1f°:%umm", a, dist);
		}
		putchar('\n');
	}
	fflush(stdout);
}

int main(int argc, char **argv)
{
	int mode = 't', opt;
	long poll_us = 200;
	double stats_s = 5, laser_angle = -3.243356;
	pid_t pid = 0;
	unsigned long addr = RX_BUF_ADDR;

	while ((opt = getopt(argc, argv, "xbi:s:A:p:a:h")) != -1) {
		switch (opt) {
		case 'x': case 'b': mode = opt; break;
		case 'i': poll_us = strtol(optarg, NULL, 0); break;
		case 's': stats_s = atof(optarg); break;
		case 'A': laser_angle = atof(optarg); break;
		case 'p': pid = atoi(optarg); break;
		case 'a': addr = strtoul(optarg, NULL, 0); break;
		default:
			fprintf(stderr,
				"usage: %s [-x|-b] [-i poll_us] [-s stats_s] [-A angle] [-p pid] [-a addr]\n"
				"  -x hex lines, -b raw frames (default: decoded text)\n"
				"  -i poll interval in us (default 200, 0 = busy loop)\n"
				"  -s seconds between stats lines on stderr (default 5, 0 = off)\n"
				"  -A HOSLAM_LASER_ANGLE (default -3.243356)\n"
				"  -p pid (default: pidof demo_rplidar), -a buffer address (default 0x%lx)\n",
				argv[0], RX_BUF_ADDR);
			return 2;
		}
	}

	int fixed_pid = pid != 0, fd = -1;
	uint8_t a[FRAME_LEN], b[FRAME_LEN], last[FRAME_LEN] = {0};
	int have_last = 0, power = -2;
	double prev_a0 = 0, prev_step = 0, t_stats = now(), t_power = 0;
	unsigned long caught = 0, missed = 0, torn = 0, total_caught = 0, total_missed = 0;
	double rpm = 0;
	struct timespec nap = {0, poll_us * 1000};

	for (;;) {
		if (fd < 0) {
			if (!fixed_pid)
				pid = find_pid("demo_rplidar");
			fd = pid ? open_mem(pid) : -1;
			if (fd < 0) {
				fprintf(stderr, "waiting for demo_rplidar...\n");
				sleep(1);
				continue;
			}
			fprintf(stderr, "reading demo_rplidar pid %d, buffer 0x%lx\n", (int)pid, addr);
			have_last = 0;
		}

		/* Two back-to-back reads must agree: a read() into the buffer between them, or
		 * during one of them, would give a torn mix of two frames. */
		if (pread(fd, a, FRAME_LEN, addr) != FRAME_LEN ||
		    pread(fd, b, FRAME_LEN, addr) != FRAME_LEN) {
			fprintf(stderr, "read failed (%s), demo_rplidar restarted?\n", strerror(errno));
			close(fd);
			fd = -1;
			if (fixed_pid)
				return 1;
			sleep(1);
			continue;
		}

		if (!have_last || memcmp(a, last, FRAME_LEN)) {
			if (memcmp(a, b, FRAME_LEN) || !frame_ok(a)) {
				if (memcmp(a, b, FRAME_LEN) || !memcmp(a, HEADER, sizeof HEADER))
					torn++;  /* mid-copy or partially filled; not counted when stale */
			} else if (rd16(a + 4) != 0) {  /* speed 0: spin-up frame, demo_rplidar drops it */
				double a0 = angle_of(rd16(a + 6));
				double step = wrap360(angle_of(rd16(a + 32)) - a0) * 8.0 / 7.0;
				if (have_last && prev_step > 0) {
					long gap = lround(wrap360(a0 - prev_a0) / prev_step) - 1;
					if (gap > 0 && gap < 200)
						missed += gap;
				}
				memcpy(last, a, FRAME_LEN);
				have_last = 1;
				prev_a0 = a0;
				prev_step = step;
				rpm = rd16(a + 4) / 64.0;
				caught++;
				print_frame(a, mode, laser_angle);
			}
		}

		double t = now();
		if (t - t_power >= 1) {
			int p = lidar_power();
			if (p != power && p >= 0)
				fprintf(stderr, "Lidar power %s\n", p ? "on" : "off (no new frames)");
			power = p;
			t_power = t;
		}
		if (stats_s > 0 && t - t_stats >= stats_s) {
			total_caught += caught;
			total_missed += missed;
			if (caught)
				fprintf(stderr, "# %.0f frames/s caught, %lu missed (%.1f%% lost, %.1f%% overall), "
					"%lu torn reads, %.1f rpm\n", caught / (t - t_stats), missed,
					100.0 * missed / (caught + missed),
					100.0 * total_missed / (total_caught + total_missed), torn, rpm);
			caught = missed = torn = 0;
			t_stats = t;
		}

		if (poll_us > 0)
			nanosleep(&nap, NULL);
	}
}
