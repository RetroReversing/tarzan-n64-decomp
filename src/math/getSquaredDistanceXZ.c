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

/* Returns the squared horizontal (x/z) distance between two position vectors. */ s32 getSquaredDistanceXZ(void *fromPos, void *toPos) {
    s32 dx;
    s32 dz;

    dx = M2C_FIELD(toPos, s32 *, 0) - M2C_FIELD(fromPos, s32 *, 0);
    dz = M2C_FIELD(toPos, s32 *, 8) - M2C_FIELD(fromPos, s32 *, 8);
    return (dx * dx) + (dz * dz);
}

