/* Exported functions that are single tail-calls in the original binary
 * (Ghidra classifies them as thunks, so they are not in the generated code). */
#include "decomp.h"

/* 0x170b0: b.w remove@plt */
int sys_file_remove(const char *path)
{
    return remove(path);
}

/* 0x179f4: b.w read@plt */
ssize_t sys_uart_read(int fd, void *buf, size_t len)
{
    return read(fd, buf, len);
}
