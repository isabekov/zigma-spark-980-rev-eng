/* The original binary links against glibc 2.23 (armhf). These shims let the
 * decompiled code build against musl (and still against glibc). */
#ifndef GLIBC_COMPAT_H
#define GLIBC_COMPAT_H

#include "config.h"
#include <signal.h>
#include <libgen.h>
#include <stdio.h>
#include <sys/types.h>

#ifndef __GLIBC__
typedef pid_t __pid_t;
typedef void (*__sighandler_t)(int);
typedef union sigval sigval_t;
typedef off_t __off_t;
typedef time_t __time_t;
#endif

/* glibc symbol versions / internal names seen in the import table */
#define __isoc99_sscanf sscanf
#define __xpg_basename basename
#define __fxstat(ver, fd, buf) fstat((fd), (buf))

#ifndef __GLIBC__
const int32_t **compat_ctype_tolower_loc(void);
#define __ctype_tolower_loc compat_ctype_tolower_loc
#endif

#ifdef HAVE_EXECINFO_H
#include <execinfo.h>
#else
int backtrace(void **buffer, int size);
char **backtrace_symbols(void *const *buffer, int size);
#endif

#endif
