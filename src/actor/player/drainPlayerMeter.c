#include "decompdecomp_sync_50d655fce53936df324a.h"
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

extern void *D_80192188;
extern void *D_801921E0;

/* Drains the player meter by its step each frame, clamped at its floor; drains the anchor node by the remaining value and returns 1 when the meter is empty. */ s32 drainPlayerMeter(void) {
    s32 meterValue;
    s32 minValue;
    s32 newValue;
    s32 isEmpty;

    minValue = M2C_FIELD(D_80192188, s32 *, 0x2C);
    newValue = M2C_FIELD(D_80192188, s32 *, 0x20) - M2C_FIELD(D_80192188, s32 *, 0x24);
    M2C_FIELD(D_80192188, s32 *, 0x20) = newValue;
    isEmpty = 0;
    if (newValue < minValue) {
        M2C_FIELD(D_80192188, s32 *, 0x20) = minValue;
    }
    meterValue = M2C_FIELD(D_80192188, s32 *, 0x20);
    if (meterValue <= 0) {
        isEmpty = 1;
    }
    M2C_FIELD(D_801921E0, s32 *, 0xC) = (s32) (M2C_FIELD(D_801921E0, s32 *, 0xC) - meterValue);
    return isEmpty;
}

