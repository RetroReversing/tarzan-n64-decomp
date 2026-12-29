#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

/* Returns 1 when two spheres (position as x, y, z words at offsets 0, 4, 8, plus radius) overlap, comparing squared distance with squared radius sum. */ s32 spheresOverlap(void *posA, s32 radiusA, void *posB, s32 radiusB) {
    s32 dz;
    s32 dy;
    s32 radiusSum;
    s32 dx;

    dx = M2C_FIELD(posA, s32 *, 0) - M2C_FIELD(posB, s32 *, 0);
    dy = M2C_FIELD(posA, s32 *, 4) - M2C_FIELD(posB, s32 *, 4);
    dz = M2C_FIELD(posA, s32 *, 8) - M2C_FIELD(posB, s32 *, 8);
    radiusSum = radiusA + radiusB;
    return (radiusSum * radiusSum) >= ((dx * dx) + (dy * dy) + (dz * dz));
}

