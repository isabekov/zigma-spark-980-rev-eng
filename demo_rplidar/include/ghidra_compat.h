/* Types and intrinsics used by Ghidra decompiler output (C++ build).
 * The decompiled code assumes a 32-bit little-endian target (4-byte pointers). */
#ifndef GHIDRA_COMPAT_H
#define GHIDRA_COMPAT_H

/* No libc headers: the generated types.h/prototypes.h declare everything the
 * decompiled code uses (with the original glibc layouts), so system headers
 * would conflict. Only compiler built-ins are used here. */
#include <type_traits>
typedef __INT8_TYPE__ int8_t;   typedef __UINT8_TYPE__ uint8_t;
typedef __INT16_TYPE__ int16_t; typedef __UINT16_TYPE__ uint16_t;
typedef __INT32_TYPE__ int32_t; typedef __UINT32_TYPE__ uint32_t;
typedef __INT64_TYPE__ int64_t; typedef __UINT64_TYPE__ uint64_t;
typedef __UINTPTR_TYPE__ uintptr_t;
typedef __SIZE_TYPE__ size_t;

typedef uint8_t   undefined;
typedef uint64_t  undefined5;
typedef uint64_t  undefined6;
typedef uint64_t  undefined7;
typedef double    float10;
typedef double    longdouble;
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
typedef int code(...); /* Ghidra: call through an untyped code pointer */

static_assert(sizeof(void *) == 4, "decompiled code requires a 32-bit target");

/* Raw little-endian bits of any scalar (float, pointer, integer), zero-extended.
 * Ghidra's SUB/CONCAT operate on bits, never on numeric values. */
#define GH_BITS32(v) ({ auto gb_t_ = (v); uint32_t gb_u_ = 0; \
    __builtin_memcpy(&gb_u_, &gb_t_, sizeof(gb_t_) < 4 ? sizeof(gb_t_) : 4); gb_u_; })
#define GH_BITS64(v) ({ auto gb_t_ = (v); uint64_t gb_u_ = 0; \
    __builtin_memcpy(&gb_u_, &gb_t_, sizeof(gb_t_) < 8 ? sizeof(gb_t_) : 8); gb_u_; })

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
#define GH_ISNAN(v) __builtin_isnan(v)


/* Bit reinterpretation between equally sized types (Ghidra CAST op between
 * float and integer). re/Pass2.java emits it where the p-code is a CAST;
 * real numeric conversions stay as C casts. */
/* p-code CAST/SUBPIECE: reinterpret the low-order bytes (little-endian) of x as T;
 * zero-extends when x is narrower. */
#define BITCAST(T, x) ({ auto bc_in_ = (x); T bc_out_; __builtin_memset(&bc_out_, 0, sizeof(bc_out_)); \
    __builtin_memcpy(&bc_out_, &bc_in_, sizeof(bc_out_) < sizeof(bc_in_) ? sizeof(bc_out_) : sizeof(bc_in_)); bc_out_; })

/* VFP VCVT integer->float conversions. Ghidra models them as user ops whose
 * result is the raw register contents, so these return the bit pattern; the
 * caller reinterprets it with BITCAST. The rounding-mode argument is unused
 * (integer->float conversion of 32-bit values is exact or round-to-nearest). */
static inline uint32_t VCVT_S32_TO_F32(int32_t v, int mode) { float f = (float)v; uint32_t u; (void)mode; __builtin_memcpy(&u, &f, 4); return u; }
static inline uint32_t VCVT_U32_TO_F32(uint32_t v, int mode) { float f = (float)v; uint32_t u; (void)mode; __builtin_memcpy(&u, &f, 4); return u; }
static inline uint64_t VCVT_S32_TO_F64(int32_t v, int mode) { double d = (double)v; uint64_t u; (void)mode; __builtin_memcpy(&u, &d, 8); return u; }
static inline uint64_t VCVT_U32_TO_F64(uint32_t v, int mode) { double d = (double)v; uint64_t u; (void)mode; __builtin_memcpy(&u, &d, 8); return u; }

/* Ghidra's builtin_strncpy(dst, "literal", n) stands for n bytes stored inline
 * from a constant; copy the literal's bytes (including embedded NULs). */
static inline void gh_builtin_strncpy(void *d, const void *s, unsigned int slen, unsigned int n)
{ __builtin_memcpy(d, s, n < slen ? n : slen); if (n > slen) __builtin_memset((char *)d + slen, 0, n - slen); }
#define builtin_strncpy(d, s, n) gh_builtin_strncpy((d), (s), sizeof(s), (n))


/* ---- ARM pseudo-operations (Ghidra CALLOTHER user ops) ---------------- */
#ifdef __cplusplus
/* LDREX/STREX pairs. Single-threaded approximation: the store always succeeds.
 * The original code used them for atomic reference counts (shared_ptr). */
#define ExclusiveAccess(p) ((void)(p))
#define hasExclusiveAccess(p) ((void)(p), true)
#define DataMemoryBarrier(opt) __sync_synchronize()
#define DataSynchronizationBarrier(opt) __sync_synchronize()
#define HintPreloadData(p) __builtin_prefetch((const void *)(p))

/* VFP conversions that Ghidra leaves as user ops. The operand may arrive as a
 * floating value or as a raw register bit pattern (integer of 4 or 8 bytes). */
template <class T> static inline double gh_fp_in(T x)
{
    if constexpr (std::is_floating_point<T>::value) return (double)x;
    else if constexpr (sizeof(T) == 8) { double d; uint64_t u = (uint64_t)x; __builtin_memcpy(&d, &u, 8); return d; }
    else { float f; uint32_t u = (uint32_t)x; __builtin_memcpy(&f, &u, 4); return f; }
}
static inline uint32_t gh_f32_bits(float f) { uint32_t u; __builtin_memcpy(&u, &f, 4); return u; }
static inline uint64_t gh_f64_bits(double d) { uint64_t u; __builtin_memcpy(&u, &d, 8); return u; }
/* vcvt{r}.s32 / .u32 from float/double (round toward zero; mode ignored) */
template <class T> static inline int32_t  VFP_VectorFloatToSigned_32(T x, int mode = 0)   { (void)mode; return (int32_t)gh_fp_in(x); }
template <class T> static inline uint32_t VFP_VectorFloatToUnsigned_32(T x, int mode = 0) { (void)mode; return (uint32_t)gh_fp_in(x); }
/* fixed-point <-> float: value = fixed / 2^fbits */
template <class T> static inline uint32_t VFP_VectorSignedFixedToFloat_32(T x, int fbits, int mode = 0)
{ (void)mode; return gh_f32_bits((float)((double)(int32_t)x / (double)(1ull << fbits))); }
template <class T> static inline uint64_t VFP_VectorSignedFixedToFloat_64(T x, int fbits, int mode = 0)
{ (void)mode; return gh_f64_bits((double)(int64_t)x / (double)(1ull << fbits)); }
template <class T> static inline uint32_t VFP_VectorUnsignedFixedToFloat_32(T x, int fbits, int mode = 0)
{ (void)mode; return gh_f32_bits((float)((double)(uint32_t)x / (double)(1ull << fbits))); }
template <class T> static inline uint64_t VFP_VectorUnsignedFixedToFloat_64(T x, int fbits, int mode = 0)
{ (void)mode; return gh_f64_bits((double)(uint64_t)x / (double)(1ull << fbits)); }
template <class T> static inline uint32_t VFP_VectorFloatToSignedFixed_32(T x, int fbits, int mode = 0)
{ (void)mode; return (uint32_t)(int32_t)(gh_fp_in(x) * (double)(1ull << fbits)); }
template <class T> static inline uint64_t VFP_VectorFloatToSignedFixed_64(T x, int fbits, int mode = 0)
{ (void)mode; return (uint64_t)(int64_t)(gh_fp_in(x) * (double)(1ull << fbits)); }
template <class T> static inline uint32_t VFP_VectorFloatToUnsignedFixed_32(T x, int fbits, int mode = 0)
{ (void)mode; return (uint32_t)(gh_fp_in(x) * (double)(1ull << fbits)); }
template <class T> static inline uint64_t VFP_VectorFloatToUnsignedFixed_64(T x, int fbits, int mode = 0)
{ (void)mode; return (uint64_t)(gh_fp_in(x) * (double)(1ull << fbits)); }
template <class T> static inline int32_t  VFP_VectorFloatToSigned_64(T x, int mode = 0)   { (void)mode; return (int32_t)gh_fp_in(x); }
#endif


/* remaining Ghidra piece widths */
#define CONCAT15(h, l) GH_CONCAT64(h, 1, l, 5)
#define CONCAT16(h, l) GH_CONCAT64(h, 1, l, 6)
#define CONCAT17(h, l) GH_CONCAT64(h, 1, l, 7)
#define CONCAT23(h, l) GH_CONCAT64(h, 2, l, 3)
#define CONCAT25(h, l) GH_CONCAT64(h, 2, l, 5)
#define CONCAT26(h, l) GH_CONCAT64(h, 2, l, 6)
#define CONCAT32(h, l) GH_CONCAT64(h, 3, l, 2)
#define CONCAT33(h, l) GH_CONCAT64(h, 3, l, 3)
#define CONCAT35(h, l) GH_CONCAT64(h, 3, l, 5)
#define CONCAT51(h, l) GH_CONCAT64(h, 5, l, 1)
#define CONCAT52(h, l) GH_CONCAT64(h, 5, l, 2)
#define CONCAT53(h, l) GH_CONCAT64(h, 5, l, 3)
#define CONCAT61(h, l) GH_CONCAT64(h, 6, l, 1)
#define CONCAT62(h, l) GH_CONCAT64(h, 6, l, 2)
#define CONCAT71(h, l) GH_CONCAT64(h, 7, l, 1)
#define SUB21(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (1 * 8)) - 1))
#define SUB31(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (1 * 8)) - 1))
#define SUB32(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (2 * 8)) - 1))
#define SUB51(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (1 * 8)) - 1))
#define SUB52(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (2 * 8)) - 1))
#define SUB53(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (3 * 8)) - 1))
#define SUB54(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (4 * 8)) - 1))
#define SUB61(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (1 * 8)) - 1))
#define SUB62(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (2 * 8)) - 1))
#define SUB63(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (3 * 8)) - 1))
#define SUB64(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (4 * 8)) - 1))
#define SUB65(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (5 * 8)) - 1))
#define SUB71(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (1 * 8)) - 1))
#define SUB72(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (2 * 8)) - 1))
#define SUB73(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (3 * 8)) - 1))
#define SUB74(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (4 * 8)) - 1))
#define SUB75(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (5 * 8)) - 1))
#define SUB76(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (6 * 8)) - 1))
#define SUB82(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (2 * 8)) - 1))
#define SUB83(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (3 * 8)) - 1))
#define SUB85(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (5 * 8)) - 1))
#define SUB86(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (6 * 8)) - 1))
#define SUB87(v, n) ((uint64_t)(GH_BITS64(v) >> ((n) * 8)) & ((1ull << (7 * 8)) - 1))
#define PARTIAL5(x, o) ({ uint64_t p5_ = 0; __builtin_memcpy(&p5_, (char *)&(x) + (o), 5); p5_; })
#define PARTIAL6(x, o) ({ uint64_t p6_ = 0; __builtin_memcpy(&p6_, (char *)&(x) + (o), 6); p6_; })
#define PARTIAL7(x, o) ({ uint64_t p7_ = 0; __builtin_memcpy(&p7_, (char *)&(x) + (o), 7); p7_; })

/* ---- Ghidra intrinsics and pseudo-types -------------------------------- */
typedef int32_t  int3;      /* 3-byte integers (top byte ignored) */
typedef uint32_t uint3;
template <class T> static inline T ABS(T x) { return x < 0 ? -x : x; }
template <class T> static inline T SQRT(T x) { return (T)__builtin_sqrt((double)x); }
#define INFINITY (__builtin_inff())
#define NAN (__builtin_nanf(""))
#define software_udf(...) (__builtin_trap(), 0)
extern unsigned char __DT_PLTGOT;   /* ELF dynamic-section label referenced as an address */

/* Ghidra treats a struct value like any other piece of bits: casting it to a
 * scalar takes its low-order bytes, and assigning a scalar fills it. Every
 * generated struct/union gets these conversions (GH_BITWISE_CONVERSIONS). */
#define GH_BITWISE_CONVERSIONS(N) \
    N() = default; \
    template <class T, class = typename std::enable_if<std::is_scalar<T>::value>::type> \
    N(T v) { __builtin_memset((void *)this, 0, sizeof(*this)); \
             __builtin_memcpy((void *)this, &v, sizeof(T) < sizeof(*this) ? sizeof(T) : sizeof(*this)); } \
    template <class T, class = typename std::enable_if<std::is_scalar<T>::value>::type> \
    operator T() const { T t; __builtin_memset(&t, 0, sizeof t); \
             __builtin_memcpy(&t, (const void *)this, sizeof(T) < sizeof(*this) ? sizeof(T) : sizeof(*this)); return t; } \
    bool operator==(const N &o) const { return __builtin_memcmp((const void *)this, (const void *)&o, sizeof(*this)) == 0; } \
    bool operator!=(const N &o) const { return !(*this == o); }

/* Ghidra partial-variable access: x._off_size_ */
#define PARTIAL1(x, o) (*(uint8_t *)((char *)&(x) + (o)))
#define PARTIAL2(x, o) (*(uint16_t *)((char *)&(x) + (o)))
#define PARTIAL4(x, o) (*(uint32_t *)((char *)&(x) + (o)))
#define PARTIAL8(x, o) (*(uint64_t *)((char *)&(x) + (o)))
/* 3-byte pieces cannot be C lvalues: read and write them explicitly */
#define PARTIAL3(x, o) ({ uint32_t p3_ = 0; __builtin_memcpy(&p3_, (char *)&(x) + (o), 3); p3_; })
#define PARTIAL3_SET(x, o, v) do { uint32_t p3_ = (uint32_t)(v); __builtin_memcpy((char *)&(x) + (o), &p3_, 3); } while (0)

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
