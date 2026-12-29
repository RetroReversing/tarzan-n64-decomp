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

/* Returns 1 when the heading between two positions (x at +0, z at +8) is less than a quarter
 * turn (0x400 of 0x1000) away from zero, either way round. */
s32 isWithinQuarterTurn(void *actor, void *target) {
    s32 posX;
    s32 angle;
    s32 result;

    posX = M2C_FIELD(actor, s32 *, 0);
    angle = arcTan2(posX - M2C_FIELD(target, s32 *, 0), M2C_FIELD(actor, s32 *, 8) - M2C_FIELD(target, s32 *, 8), posX) & 0xFFF;
    if (angle < 0x400) {
        result = 1;
    } else {
        result = angle >= 0xC01;
    }
    return result;
}
