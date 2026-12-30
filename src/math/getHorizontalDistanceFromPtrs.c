#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 intSqrt(s32);                             /* extern */

/* Returns the X/Z distance between two Vec3 positions given by pointer, scaled down by 64. */ s32 getHorizontalDistanceFromPtrs(void *from, void *to) {
    s32 dz;
    s32 dx;

    dx = M2C_FIELD(from, s32 *, 0) - M2C_FIELD(to, s32 *, 0);
    dz = M2C_FIELD(from, s32 *, 8) - M2C_FIELD(to, s32 *, 8);
    return intSqrt((dx * dx) + (dz * dz)) >> 6;
}

