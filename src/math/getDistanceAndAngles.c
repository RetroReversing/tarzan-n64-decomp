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

s16 arcTan2(s32, s32);                        /* extern */
s32 intSqrt(s32);                             /* extern */

/* Returns the distance from from to to in 1/64 units, and writes the yaw (angles+2) and pitch (angles+0) from from toward to. */ s32 getDistanceAndAngles(void *from, void *to, void *angles) {
    s32 dxSq;
    s32 dzSq;
    s32 dy;
    s32 dz;
    s32 horizDist;
    s32 dx;

    dx = M2C_FIELD(from, s32 *, 0) - M2C_FIELD(to, s32 *, 0);
    dxSq = dx * dx;
    dz = M2C_FIELD(to, s32 *, 8) - M2C_FIELD(from, s32 *, 8);
    dzSq = dz * dz;
    dy = M2C_FIELD(to, s32 *, 4) - M2C_FIELD(from, s32 *, 4);
    horizDist = intSqrt(dxSq + dzSq) >> 6;
    M2C_FIELD(angles, s16 *, 2) = arcTan2(dx, dz);
    M2C_FIELD(angles, s16 *, 0) = (s16) (arcTan2(dy, horizDist) & 0xFFF);
    return intSqrt(dxSq + (dy * dy) + dzSq) >> 6;
}

