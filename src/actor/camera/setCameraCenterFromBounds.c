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

s32 setFixedPointScale();

/* Sets the camera's center (+0x18 x, +0x1C y) to the midpoint of the bounds rect at +0xC4, and sets +0x64 to 1. */ void setCameraCenterFromBounds(void *camera) {
    s16 minX;
    s16 minY;
    void *bounds;

    bounds = M2C_FIELD(camera, void **, 0xC4);
    setFixedPointScale(camera, bounds);
    M2C_FIELD(camera, s32 *, 0x64) = 1;
    minX = M2C_FIELD(bounds, s16 *, 0);
    M2C_FIELD(camera, s32 *, 0x18) = (s32) (((s32) (M2C_FIELD(bounds, s16 *, 4) - minX) >> 1) + minX);
    minY = M2C_FIELD(bounds, s16 *, 2);
    M2C_FIELD(camera, s32 *, 0x1C) = (s32) (((s32) (M2C_FIELD(bounds, s16 *, 6) - minY) >> 1) + minY);
}

