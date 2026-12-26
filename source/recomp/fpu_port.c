/* Portable x87 floating-point & CPUID helpers for PlayStation 3 (Cell PPU PPC64 Big-Endian).
 *
 * - All x87 stack registers are IEEE-754 64-bit doubles (never 128-bit PowerPC long double).
 * - rc_ld80 / rc_st80 decode and encode 80-bit Little-Endian x87 extended floats in guest RAM
 *   with explicit byte-swapping on Big-Endian hosts.
 * - rc_fldcw maps the x87 rounding mode bits directly to Cell PPU FPSCR[30:31] via mtfsb0/mtfsb1
 *   (thread-local in hardware, zero libm/fenv dependency).
 * - rc_cpuid returns "GenuineIntel" encoded as Little-Endian 32-bit x86 GPR values so ST32()
 *   writes the exact ASCII sequence "GenuineIntel" into guest memory.
 */
#include <math.h>
#include <stdint.h>
#include <string.h>

#if !defined(__PPC__) && !defined(__powerpc__) && !defined(__PPU__)
#include <fenv.h>
#endif

#include "rt.h"

#ifdef RC_PORTABLE

static inline uint64_t read_u64_le(const uint8_t* b) {
    uint64_t v;
    memcpy(&v, b, 8);
#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)
    return __builtin_bswap64(v);
#else
    return v;
#endif
}

static inline uint16_t read_u16_le(const uint8_t* b) {
    uint16_t v;
    memcpy(&v, b, 2);
#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)
    return __builtin_bswap16(v);
#else
    return v;
#endif
}

static inline void write_u64_le(uint8_t* b, uint64_t v) {
#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)
    v = __builtin_bswap64(v);
#endif
    memcpy(b, &v, 8);
}

static inline void write_u16_le(uint8_t* b, uint16_t v) {
#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)
    v = __builtin_bswap16(v);
#endif
    memcpy(b, &v, 2);
}

double rc_ld80(const void* p) {
    const uint8_t* b = (const uint8_t*)p;
    uint64_t mant = read_u64_le(b);
    uint16_t se   = read_u16_le(b + 8);
    int e = (int)(se & 0x7fffu);
    double s = (se & 0x8000u) ? -1.0 : 1.0;

    if (e == 0x7fff) {
        return (mant << 1) ? (double)NAN : (s * (double)INFINITY);
    }
    if (e == 0 && mant == 0u) {
        return s * 0.0;
    }

    /* Two exact signed components so their sum rounds once to 53 bits under the active mode. */
    double hi = s * (double)(mant >> 11) * 2048.0;
    double lo = s * (double)(mant & 0x7ffu);
    double r = hi + lo;
    return ldexp(r, (e ? e : 1) - 16383 - 63);
}

void rc_st80(void* p, double v) {
    uint8_t* b = (uint8_t*)p;
    uint64_t mant = 0u;
    uint16_t se = signbit(v) ? 0x8000u : 0u;

    if (isnan(v)) {
        mant = 0xc000000000000000ull;
        se |= 0x7fffu;
    } else if (isinf(v)) {
        mant = 0x8000000000000000ull;
        se |= 0x7fffu;
    } else if (v != 0.0) {
        int e = 0;
        double m = frexp(fabs(v), &e); /* m in [0.5, 1.0) */
        mant = (uint64_t)ldexp(m, 64);
        se |= (uint16_t)(e - 1 + 16383);
    }

    write_u64_le(b, mant);
    write_u16_le(b + 8, se);
}

void rc_fldcw(Ctx* c, uint16_t cw) {
    /* Fast path: nearly every generated fldcw pair saves the control word and
     * restores the same value it already had.  c->fcw is the last value applied
     * on this PPU thread (one Ctx per thread), so an unchanged word needs neither
     * an mtfsb/mtfsb0 pair nor the distinct-word log scan / atomic. */
    uint16_t prev = c->fcw;
    if (prev == cw) {
        return;
    }
    c->fcw = cw;
    unsigned rm = ((unsigned)cw >> 10) & 3u;

#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    /* PowerPC FPSCR bits 30:31 (RN):
     *   00 = Nearest       (x87 rm == 0)
     *   01 = Toward Zero   (x87 rm == 3)
     *   10 = +Infinity     (x87 rm == 2)
     *   11 = -Infinity     (x87 rm == 1)
     */
    switch (rm) {
    case 0u:
        __asm__ volatile("mtfsb0 30\n\tmtfsb0 31" ::: "memory");
        break;
    case 1u:
        __asm__ volatile("mtfsb1 30\n\tmtfsb1 31" ::: "memory");
        break;
    case 2u:
        __asm__ volatile("mtfsb1 30\n\tmtfsb0 31" ::: "memory");
        break;
    default: /* 3u: toward zero */
        __asm__ volatile("mtfsb0 30\n\tmtfsb1 31" ::: "memory");
        break;
    }
#else
    static const int mode[4] = {FE_TONEAREST, FE_DOWNWARD, FE_UPWARD, FE_TOWARDZERO};
    fesetround(mode[rm]);
#endif

    /* Log each distinct x87 control word once (lock-free across PPU threads).
     * The PC field (bits 8-9) is recorded but arithmetic is always performed in
     * double (53-bit significand): true for the x87 default 0x027F and for any
     * 24-bit/single setting this is more precise, never less. */
    static uint32_t seen[32];
    static uint32_t nseen = 0;
    uint32_t count = __atomic_load_n(&nseen, __ATOMIC_ACQUIRE);
    if (count > 32u) count = 32u;
    for (uint32_t i = 0; i < count; i++) {
        if (__atomic_load_n(&seen[i], __ATOMIC_RELAXED) == (uint32_t)cw) {
            return;
        }
    }
    if (count < 32u) {
        uint32_t idx = __atomic_fetch_add(&nseen, 1u, __ATOMIC_ACQ_REL);
        if (idx < 32u) {
            __atomic_store_n(&seen[idx], (uint32_t)cw, __ATOMIC_RELEASE);
            rc_log("fldcw 0x%04x (rounding=%u, precision=%u; emulated=53-bit)\n",
                   (unsigned)cw, rm, ((unsigned)cw >> 8) & 3u);
        }
    }
}

/* Out-of-range or NaN yields the x87 masked-invalid integer indefinite value. */
int16_t rc_fist16(f80 v) {
    double r = rint(v);
    return (r >= -32768.0 && r <= 32767.0) ? (int16_t)r : (int16_t)0x8000;
}

int32_t rc_fist32(f80 v) {
    double r = rint(v);
    return (r >= -2147483648.0 && r <= 2147483647.0) ? (int32_t)r : (int32_t)0x80000000u;
}

int64_t rc_fist64(f80 v) {
    double r = rint(v);
    return (r >= -0x1p63 && r < 0x1p63) ? (int64_t)r : (int64_t)0x8000000000000000ull;
}

f80 rc_frndint(f80 v) { return rint(v); }
f80 rc_fsin(f80 v)    { return sin(v); }
f80 rc_fcos(f80 v)    { return cos(v); }
/* Inline the PPC double square root so the 838 lifted fsqrt sites do not go
 * through libm's errno-setting sqrt() wrapper.  Uses the hardware default
 * rounding; sqrt is correctly rounded for the active FPSCR RN mode. */
f80 rc_fsqrt(f80 v) {
#if defined(__PPC__) || defined(__powerpc__) || defined(__PPU__)
    double r;
    __asm__("fsqrt %0, %1" : "=f"(r) : "f"(v));
    return r;
#else
    return sqrt(v);
#endif
}
f80 rc_fptan(f80 v)   { return tan(v); }
f80 rc_fpatan(f80 y, f80 x) { return atan2(y, x); }
f80 rc_fyl2x(f80 y, f80 x)  { return y * log2(x); }

f80 rc_fconst(int which) {
    static const double k[7] = {
        1.0,
        0.0,
        3.14159265358979323846,
        1.44269504088896340736,
        3.32192809488736234787,
        0.301029995663981195214,
        0.693147180559945309417
    };
    return k[(which < 0 || which > 6) ? 6 : which];
}

/* Report a Pentium Pro-class CPU (FPU, TSC, CX8, CMOV; no MMX/SSE/3DNow!).
 * Registers hold Little-Endian x86 32-bit values directly, independent of host endianness. */
void rc_cpuid(uint32_t* a, uint32_t* b, uint32_t* c, uint32_t* d) {
    uint32_t leaf = *a;
    *a = 0u;
    *b = 0u;
    *c = 0u;
    *d = 0u;

    if (leaf == 0u) {
        *a = 1u;
        *b = 0x756e6547u; /* 'G','e','n','u' in LE memory */
        *d = 0x49656e69u; /* 'i','n','e','I' in LE memory */
        *c = 0x6c65746eu; /* 'n','t','e','l' in LE memory */
    } else if (leaf == 1u) {
        *a = 0x00000663u; /* Family 6 */
        *d = (1u << 0) | (1u << 4) | (1u << 8) | (1u << 15); /* FPU | TSC | CX8 | CMOV */
    } else if (leaf == 0x80000000u) {
        *a = 0x80000000u;
    }
}

#endif /* RC_PORTABLE */
