/* Fallbacks for glibc-only interfaces used by the original program. */
#include "decomp.h"
#include <ctype.h>
#include <stdlib.h>

#ifndef __GLIBC__
const int32_t **compat_ctype_tolower_loc(void)
{
    static int32_t table[384];
    static const int32_t *ptr;
    if (!ptr) {
        for (int c = -128; c < 256; c++)
            table[c + 128] = (c < 0) ? c : tolower(c);
        ptr = table + 128;
    }
    return &ptr;
}
#endif

#ifndef HAVE_EXECINFO_H
/* musl has no backtrace(); the crash handler then logs no frames. */
int backtrace(void **buffer, int size)
{
    (void)buffer; (void)size;
    return 0;
}

char **backtrace_symbols(void *const *buffer, int size)
{
    (void)buffer;
    return calloc((size_t)(size > 0 ? size : 1), sizeof(char *));
}
#endif
