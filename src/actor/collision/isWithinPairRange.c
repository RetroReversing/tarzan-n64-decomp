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

/* Returns 1 when the squared distance between two actors' positions is less than the sum of the squared radii, i.e. their spheres overlap. */ s32 isWithinPairRange(void *actorA, s32 *radiusA, void *actorB, s32 *radiusB) {
    u8 __repair_frame[32];
    s32 dz;
    s32 dx;
    s32 dy;
    s32 radiusAValue;
    s32 radiusBValue;

    dx = M2C_FIELD(actorA, s32 *, 0x14) - M2C_FIELD(actorB, s32 *, 0x14);
    dy = M2C_FIELD(actorA, s32 *, 0x18) - M2C_FIELD(actorB, s32 *, 0x18);
    dz = M2C_FIELD(actorA, s32 *, 0x1C) - M2C_FIELD(actorB, s32 *, 0x1C);
    radiusAValue = *radiusA;
    radiusBValue = *radiusB;
    return ((dx * dx) + (dy * dy) + (dz * dz)) < ((radiusAValue * radiusAValue) + (radiusBValue * radiusBValue));
}

