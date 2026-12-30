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

/* Returns whether the actor's position (+0x14..+0x1C) is closer than radius to center, comparing squared distances. */ s32 isActorWithinRadius(void *actor, s32 *radiusPtr, void *center) {
    s32 dz;
    s32 dy;
    s32 radius;
    s32 dx;

    dx = M2C_FIELD(actor, s32 *, 0x14) - M2C_FIELD(center, s32 *, 0);
    dy = M2C_FIELD(actor, s32 *, 0x18) - M2C_FIELD(center, s32 *, 4);
    dz = M2C_FIELD(actor, s32 *, 0x1C) - M2C_FIELD(center, s32 *, 8);
    radius = *radiusPtr;
    return ((dx * dx) + (dy * dy) + (dz * dz)) < (radius * radius);
}

