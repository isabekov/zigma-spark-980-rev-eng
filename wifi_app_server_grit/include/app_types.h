/* Data structures recovered from the binary (see re/ghidra_types.h, which
 * feeds the same definitions into Ghidra before decompilation). */
#ifndef APP_TYPES_H
#define APP_TYPES_H

typedef struct sys_queue_t {
    int head;
    int tail;
    int count;
    int capacity;
    void **items;
} sys_queue_t;

typedef struct sys_timer_t {
    int running;
    int interval_ms;
    void (*callback)(void);
    void *timerid;          /* timer_t * */
} sys_timer_t;

#include <sys/types.h>
/* Tail-call thunks implemented in src/thunks.c */
int sys_file_remove(const char *path);
ssize_t sys_uart_read(int fd, void *buf, size_t len);

#endif
