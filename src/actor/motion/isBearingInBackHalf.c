#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

s32 arcTan2(s32, s32, s32);                   /* extern */

/* Returns 1 if the arctangent bearing from other to actor (over the x and z position terms) lies in the back half of the circle (0x801 to 0xFFF), else 0. */ s32 isBearingInBackHalf(void *actor, void *other) {
    s32 temp_a2;
    s32 angle;
    s32 result;
    void *actorPos;
    void *otherPos;

    actorPos = M2C_FIELD(actor, void **, 0x38);
    otherPos = M2C_FIELD(other, void **, 0x38);
    temp_a2 = M2C_FIELD(actorPos, s32 *, 0x14);
    angle = (arcTan2(temp_a2 - M2C_FIELD(otherPos, s32 *, 0x14), M2C_FIELD(actorPos, s32 *, 0x1C) - M2C_FIELD(otherPos, s32 *, 0x1C), temp_a2) + 0x400) & 0xFFF;
    if (angle < 0x400) {
        result = 1;
    } else {
        result = angle >= 0xC01;
    }
    return result;
}

