/* msgtap: log every SysV message-queue message a set of threads sends or receives,
 * without consuming anything. It ptrace()s the given threads and reports msgsnd (ARM
 * EABI syscall 301) at syscall entry and msgrcv (302) at syscall exit, with the message
 * payload read from /proc/<tid>/mem.
 *
 *   msgtap [-f] TID...      -f: also follow threads cloned by the traced threads
 *
 * One line per message on stdout:
 *   M <epoch.ms> <tid> <comm> SND|RCV key=0x<ftok id> mtype=<n> len=<n> json=<text>|hex=<bytes>
 * The payload is trimmed at its last non-zero byte (queues always carry 0x1000 bytes).
 *
 * ARM only: at a syscall stop the kernel sets ip (r12) to 0 on entry and 1 on exit.
 * Threads are taken with PTRACE_SEIZE (no SIGSTOP, so untraced threads never stop).
 * When msgtap exits, the kernel detaches it and the threads continue.
 * Build: arm-buildroot-linux-musleabi-gcc -O2 -static -o msgtap msgtap.c
 */
#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ptrace.h>
#include <sys/time.h>
#include <sys/wait.h>
#include <unistd.h>

#ifndef PTRACE_EVENT_STOP
#define PTRACE_EVENT_STOP 128
#endif

#define NR_MSGSND 301
#define NR_MSGRCV 302
#define MAXQ 64
#define MAXT 256

struct regs { unsigned long r[18]; }; /* r0..r15, cpsr, orig_r0 */
static struct { int id; unsigned key; } qmap[MAXQ];
static int nq;
static struct { int tid; char comm[20]; } th[MAXT];
static int nt;

static void load_queues(void)
{
    FILE *f = fopen("/proc/sysvipc/msg", "r");
    char line[256];
    nq = 0;
    if (!f) return;
    fgets(line, sizeof line, f);
    while (nq < MAXQ && fgets(line, sizeof line, f)) {
        unsigned key; int id;
        if (sscanf(line, "%u %d", &key, &id) == 2) { qmap[nq].id = id; qmap[nq].key = key; nq++; }
    }
    fclose(f);
}

static int qkey(int id)
{
    for (int pass = 0; pass < 2; pass++) {
        for (int i = 0; i < nq; i++)
            if (qmap[i].id == id) return (int)(qmap[i].key >> 24); /* ftok project id */
        load_queues();
    }
    return -1;
}

static const char *comm(int tid)
{
    for (int i = 0; i < nt; i++) if (th[i].tid == tid) return th[i].comm;
    if (nt < MAXT) {
        char p[64]; FILE *f;
        th[nt].tid = tid; strcpy(th[nt].comm, "?");
        snprintf(p, sizeof p, "/proc/%d/comm", tid);
        if ((f = fopen(p, "r"))) {
            if (fgets(th[nt].comm, sizeof th[nt].comm, f)) th[nt].comm[strcspn(th[nt].comm, "\n")] = 0;
            fclose(f);
        }
        return th[nt++].comm;
    }
    return "?";
}

static void report(int tid, const char *dir, int msqid, unsigned long addr, long len)
{
    static unsigned char buf[4 + 0x1000];
    char p[64]; struct timeval tv; long n, end, mtype;
    int fd;
    snprintf(p, sizeof p, "/proc/%d/mem", tid);
    if ((fd = open(p, O_RDONLY)) < 0) return;
    if (len > 0x1000) len = 0x1000;
    n = pread(fd, buf, 4 + len, (off_t)addr);
    close(fd);
    if (n < 4) return;
    memcpy(&mtype, buf, 4);
    for (end = n - 4; end > 0 && buf[4 + end - 1] == 0; end--) ;
    gettimeofday(&tv, NULL);
    printf("M %ld.%03ld %d %s %s key=0x%02x mtype=%ld len=%ld ", (long)tv.tv_sec,
           (long)tv.tv_usec / 1000, tid, comm(tid), dir, qkey(msqid) & 0xff, mtype, end);
    int text = end > 0 && buf[4] == '{';
    for (long i = 0; text && i < end; i++) if (buf[4 + i] < 0x20 && buf[4 + i] != '\t') text = 0;
    if (text) printf("json=%.*s\n", (int)end, (char *)buf + 4);
    else {
        printf("hex=");
        for (long i = 0; i < end; i++) printf("%02x", buf[4 + i]);
        putchar('\n');
    }
    fflush(stdout);
}

static volatile sig_atomic_t stop;
static void on_signal(int s) { (void)s; stop = 1; }

int main(int argc, char **argv)
{
    int follow = 0, first = 1, attached = 0;
    if (argc > 1 && !strcmp(argv[1], "-f")) { follow = 1; first = 2; }
    if (argc <= first) { fprintf(stderr, "usage: %s [-f] TID...\n", argv[0]); return 2; }
    /* no SA_RESTART: a signal must interrupt waitpid() so that msgtap exits */
    struct sigaction sa;
    memset(&sa, 0, sizeof sa);
    sa.sa_handler = on_signal;
    sigaction(SIGINT, &sa, NULL); sigaction(SIGTERM, &sa, NULL);
    sigaction(SIGHUP, &sa, NULL); sigaction(SIGPIPE, &sa, NULL);
    load_queues();
    long opts = PTRACE_O_TRACESYSGOOD | (follow ? PTRACE_O_TRACECLONE : 0);
    /* PTRACE_SEIZE + PTRACE_INTERRUPT: unlike PTRACE_ATTACH, no SIGSTOP is sent, so the
     * other threads of the process (e.g. hoslam's SPI and SLAM threads) never stop. */
    for (int i = first; i < argc; i++) {
        int tid = atoi(argv[i]), st;
        if (ptrace(PTRACE_SEIZE, tid, 0, opts) < 0) { fprintf(stderr, "seize %d: %s\n", tid, strerror(errno)); continue; }
        ptrace(PTRACE_INTERRUPT, tid, 0, 0);
        if (waitpid(tid, &st, __WALL) < 0) continue;
        ptrace(PTRACE_SYSCALL, tid, 0, 0);
        fprintf(stderr, "msgtap: attached %d (%s)\n", tid, comm(tid));
        attached++;
    }
    if (!attached) return 1;
    while (!stop) {
        int st, tid = waitpid(-1, &st, __WALL);
        if (tid < 0) { if (errno == EINTR) continue; break; } /* loop re-checks stop */
        if (WIFEXITED(st) || WIFSIGNALED(st)) continue;
        if (!WIFSTOPPED(st)) continue;
        int sig = WSTOPSIG(st), inject = 0;
        if (sig == (SIGTRAP | 0x80)) {
            struct regs r;
            if (ptrace(PTRACE_GETREGS, tid, 0, &r) == 0) {
                long nr = (long)r.r[7], exit_stop = r.r[12] == 1;
                if (nr == NR_MSGSND && !exit_stop)
                    report(tid, "SND", (int)r.r[0], r.r[1], (long)r.r[2]);
                else if (nr == NR_MSGRCV && exit_stop && (long)r.r[0] > 0)
                    report(tid, "RCV", (int)r.r[17], r.r[1], (long)r.r[0]);
            }
        } else if (sig == SIGTRAP && (st >> 16) == PTRACE_EVENT_CLONE) {
            unsigned long child;
            if (ptrace(PTRACE_GETEVENTMSG, tid, 0, &child) == 0)
                fprintf(stderr, "msgtap: following new thread %lu\n", child);
        } else if ((st >> 16) == PTRACE_EVENT_STOP) {
            /* interrupt / new-thread / group stop under PTRACE_SEIZE: just continue */
        } else {
            inject = sig;
        }
        ptrace(PTRACE_SYSCALL, tid, 0, (void *)(long)inject);
    }
    fprintf(stderr, "msgtap: exiting, threads are detached by the kernel\n");
    return 0;
}
