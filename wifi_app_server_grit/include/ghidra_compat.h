/* Types and intrinsics used by Ghidra decompiler output.
 * The decompiled code assumes a 32-bit little-endian target (4-byte pointers). */
#ifndef GHIDRA_COMPAT_H
#define GHIDRA_COMPAT_H

#include <stdint.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>

typedef uint8_t   undefined;
typedef uint8_t   undefined1;
typedef uint16_t  undefined2;
typedef uint32_t  undefined3;
typedef uint32_t  undefined4;
typedef uint64_t  undefined8;
typedef uint8_t   byte;
typedef uint8_t   uchar;
typedef int8_t    sbyte;
typedef uint16_t  ushort;
typedef uint16_t  word;
typedef uint32_t  uint;
typedef uint32_t  dword;
typedef unsigned long ulong;
typedef int64_t   longlong;
typedef uint64_t  ulonglong;
typedef uint64_t  qword;
typedef int code(); /* unprototyped: requires -std=gnu17 or older */

_Static_assert(sizeof(void *) == 4, "decompiled code requires a 32-bit target");

/* Raw little-endian bits of any scalar (float, pointer, integer), zero-extended.
 * Ghidra's SUB/CONCAT operate on bits, never on numeric values. */
#define GH_BITS32(v) ({ __typeof__(v) gb_t_ = (v); uint32_t gb_u_ = 0; \
    memcpy(&gb_u_, &gb_t_, sizeof(gb_t_) < 4 ? sizeof(gb_t_) : 4); gb_u_; })
#define GH_BITS64(v) ({ __typeof__(v) gb_t_ = (v); uint64_t gb_u_ = 0; \
    memcpy(&gb_u_, &gb_t_, sizeof(gb_t_) < 8 ? sizeof(gb_t_) : 8); gb_u_; })

/* Piece concatenation: CONCATxy(hi, lo) joins an x-byte hi with a y-byte lo */
#define CONCAT11(h, l) ((uint16_t)(((GH_BITS32(h) & 0xffu) << 8) | (GH_BITS32(l) & 0xffu)))
#define CONCAT12(h, l) ((uint32_t)(((GH_BITS32(h) & 0xffu) << 16) | (GH_BITS32(l) & 0xffffu)))
#define CONCAT13(h, l) ((uint32_t)(((GH_BITS32(h) & 0xffu) << 24) | (GH_BITS32(l) & 0xffffffu)))
#define CONCAT21(h, l) ((uint32_t)(((GH_BITS32(h) & 0xffffu) << 8) | (GH_BITS32(l) & 0xffu)))
#define CONCAT22(h, l) ((uint32_t)(((GH_BITS32(h) & 0xffffu) << 16) | (GH_BITS32(l) & 0xffffu)))
#define CONCAT31(h, l) ((uint32_t)(((GH_BITS32(h) & 0xffffffu) << 8) | (GH_BITS32(l) & 0xffu)))
#define GH_CONCAT64(h, hb, l, lb) ((uint64_t)(((GH_BITS64(h) & ((1ull << ((hb) * 8)) - 1)) << ((lb) * 8)) | \
                                                  (GH_BITS64(l) & ((1ull << ((lb) * 8)) - 1))))
#define CONCAT14(h, l) GH_CONCAT64(h, 1, l, 4)
#define CONCAT24(h, l) GH_CONCAT64(h, 2, l, 4)
#define CONCAT34(h, l) GH_CONCAT64(h, 3, l, 4)
#define CONCAT41(h, l) GH_CONCAT64(h, 4, l, 1)
#define CONCAT42(h, l) GH_CONCAT64(h, 4, l, 2)
#define CONCAT43(h, l) GH_CONCAT64(h, 4, l, 3)
#define CONCAT44(h, l) ((uint64_t)(((uint64_t)GH_BITS32(h) << 32) | GH_BITS32(l)))
/* SUBxy(v, n): y bytes of the x-byte value v starting at byte n */
#define SUB41(v, n) ((uint8_t)(GH_BITS32(v) >> ((n) * 8)))
#define SUB42(v, n) ((uint16_t)(GH_BITS32(v) >> ((n) * 8)))
#define SUB43(v, n) ((uint32_t)((GH_BITS32(v) >> ((n) * 8)) & 0xffffffu))
#define SUB84(v, n) ((uint32_t)(GH_BITS64(v) >> ((n) * 8)))
#define SUB81(v, n) ((uint8_t)(GH_BITS64(v) >> ((n) * 8)))
#define ZEXT14(v) ((uint32_t)(uint8_t)(v))
#define ZEXT24(v) ((uint32_t)(uint16_t)(v))
#define ZEXT48(v) ((uint64_t)(uint32_t)(v))
#define SEXT14(v) ((int32_t)(int8_t)(v))
#define SEXT24(v) ((int32_t)(int16_t)(v))
#define SEXT48(v) ((int64_t)(int32_t)(v))
#define CARRY4(a, b) ((uint32_t)((uint32_t)(a) + (uint32_t)(b)) < (uint32_t)(a))
#define SCARRY4(a, b) __builtin_add_overflow_p((int32_t)(a), (int32_t)(b), (int32_t)0)
#define SBORROW4(a, b) __builtin_sub_overflow_p((int32_t)(a), (int32_t)(b), (int32_t)0)
#define LZCOUNT(v) ((uint32_t)(v) == 0 ? 32 : __builtin_clz((uint32_t)(v)))
#define GH_ISNAN(v) isnan(v)


/* Bit reinterpretation between equally sized types (Ghidra CAST op between
 * float and integer). re/Pass2.java emits it where the p-code is a CAST;
 * real numeric conversions stay as C casts. */
#include <string.h>
#define BITCAST(T, x) ({ __typeof__(x) bc_in_ = (x); T bc_out_; \
    _Static_assert(sizeof(bc_in_) == sizeof(bc_out_), "BITCAST size mismatch"); \
    memcpy(&bc_out_, &bc_in_, sizeof(bc_out_)); bc_out_; })

/* VFP VCVT integer->float conversions. Ghidra models them as user ops whose
 * result is the raw register contents, so these return the bit pattern; the
 * caller reinterprets it with BITCAST. The rounding-mode argument is unused
 * (integer->float conversion of 32-bit values is exact or round-to-nearest). */
static inline uint32_t VCVT_S32_TO_F32(int32_t v, int mode) { float f = (float)v; uint32_t u; (void)mode; memcpy(&u, &f, 4); return u; }
static inline uint32_t VCVT_U32_TO_F32(uint32_t v, int mode) { float f = (float)v; uint32_t u; (void)mode; memcpy(&u, &f, 4); return u; }
static inline uint64_t VCVT_S32_TO_F64(int32_t v, int mode) { double d = (double)v; uint64_t u; (void)mode; memcpy(&u, &d, 8); return u; }
static inline uint64_t VCVT_U32_TO_F64(uint32_t v, int mode) { double d = (double)v; uint64_t u; (void)mode; memcpy(&u, &d, 8); return u; }

/* Ghidra's builtin_strncpy(dst, "literal", n) stands for n bytes stored inline
 * from a constant; copy the literal's bytes (including embedded NULs). */
static inline void gh_builtin_strncpy(void *d, const void *s, size_t slen, size_t n)
{ memcpy(d, s, n < slen ? n : slen); if (n > slen) memset((char *)d + slen, 0, n - slen); }
#define builtin_strncpy(d, s, n) gh_builtin_strncpy((d), (s), sizeof(s), (n))

/* Ghidra partial-variable access: x._off_size_ */
#define PARTIAL1(x, o) (*(uint8_t *)((char *)&(x) + (o)))
#define PARTIAL2(x, o) (*(uint16_t *)((char *)&(x) + (o)))
#define PARTIAL4(x, o) (*(uint32_t *)((char *)&(x) + (o)))
#define PARTIAL8(x, o) (*(uint64_t *)((char *)&(x) + (o)))
/* 3-byte pieces cannot be C lvalues: read and write them explicitly */
#define PARTIAL3(x, o) ({ uint32_t p3_ = 0; memcpy(&p3_, (char *)&(x) + (o), 3); p3_; })
#define PARTIAL3_SET(x, o, v) do { uint32_t p3_ = (uint32_t)(v); memcpy((char *)&(x) + (o), &p3_, 3); } while (0)

/* ARM EABI run-time division helpers, as the decompiler shows them.
 * The *divmod variants return quotient in the low word, remainder in the high word. */
static inline unsigned int gh_uidiv(unsigned int a, unsigned int b) { return a / b; }
static inline int gh_idiv(int a, int b) { return a / b; }
static inline unsigned long long gh_uidivmod(unsigned int a, unsigned int b)
{ return ((unsigned long long)(a % b) << 32) | (a / b); }
static inline long long gh_idivmod(int a, int b)
{ return (long long)(((unsigned long long)(uint32_t)(a % b) << 32) | (uint32_t)(a / b)); }
#define __aeabi_uidiv gh_uidiv
#define __aeabi_idiv gh_idiv
#define __aeabi_uidivmod gh_uidivmod
#define __aeabi_idivmod gh_idivmod
/* __aeabi_uldivmod returns the quotient in r0:r1 (remainder in r2:r3, which the
 * decompiled code does not use) */
static inline unsigned long long gh_uldivmod(unsigned long long a, unsigned long long b) { return a / b; }
#define __aeabi_uldivmod gh_uldivmod

#endif
