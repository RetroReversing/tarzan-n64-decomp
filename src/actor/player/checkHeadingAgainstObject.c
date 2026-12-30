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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 angleDiff(s32, s32); /* matched callee */
s32 arcTan2(s32, s32);                        /* extern */
s32 getObjectFlipAngle(void *);                          /* extern */

/* Returns whether the heading is outside the cone toward the object's position, combined with the object's facing test. */ s32 checkHeadingAgainstObject(s32 heading, void *object) {
    void *obj;
    void *target;

    target = object;
    obj = target;
    if (M2C_FIELD(obj, s32 *, 0x14) & 0x2000) {
        target = obj - 0x1C;
    }
    if (angleDiff(heading, (arcTan2(M2C_FIELD(target, s32 *, 0x1C) - M2C_FIELD(target, s32 *, 0), M2C_FIELD(target, s32 *, 0x24) - M2C_FIELD(target, s32 *, 8)) + 0x800) & 0xFFF) >= 0x401) {
        return getObjectFlipAngle(obj) != 0;
    }
    return getObjectFlipAngle(obj) == 0;
}

