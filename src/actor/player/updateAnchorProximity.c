#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

extern void *playerAnchorNode;

/* Scales the distance from the player anchor node into a 0-100 proximity value stored at component+0x44. */ void updateAnchorProximity(void *actor) {
    s32 distance;
    void *component;

    component = M2C_FIELD(actor, void **, 0x38);
    distance = M2C_FIELD(component, s32 *, 0x14) - M2C_FIELD(playerAnchorNode, s32 *, 8);
    if (distance < 0) {
        distance = -distance;
    }
    if (distance >= 0x7D1) {
        distance = 0x7D0;
    }
    M2C_FIELD(component, s32 *, 0x44) = (s32) ((0x7D0 - distance) / 20);
}

