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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 intSqrt(M2C_UNK);                         /* extern */
extern s8 selectedEntryIndex;

/* If the distance (from distSq) is closer than radius, pushes the actor's offset fields back along the normal by the penetration depth, in the direction dirFlag picks. Returns 1 if it pushed, 0 if not. */ s32 applyPushbackOffset(void *actor, M2C_UNK distSq, s32 dirFlag, void *normal, s32 radius) {
    s32 pushed;
    s32 penetration;
    s32 dist;

    dist = intSqrt(distSq) >> 6;
    if (dist < radius) {
        penetration = radius - dist;
        if (dirFlag == 0) {
            M2C_FIELD(actor, s32 *, 0x14) = (s32) (M2C_FIELD(actor, s32 *, 0x14) + ((s32) (M2C_FIELD(normal, s32 *, 0) * penetration) >> 0xC));
            if (selectedEntryIndex != 0xC) {
                M2C_FIELD(actor, s32 *, 0x1C) = (s32) (M2C_FIELD(actor, s32 *, 0x1C) + ((s32) (M2C_FIELD(normal, s32 *, 8) * penetration) >> 0xC));
            }
        }
        if (dirFlag == 1) {
            M2C_FIELD(actor, s32 *, 0x14) = (s32) (M2C_FIELD(actor, s32 *, 0x14) - ((s32) (M2C_FIELD(normal, s32 *, 0) * penetration) >> 0xC));
            if (selectedEntryIndex != 0xC) {
                M2C_FIELD(actor, s32 *, 0x1C) = (s32) (M2C_FIELD(actor, s32 *, 0x1C) - ((s32) (M2C_FIELD(normal, s32 *, 8) * penetration) >> 0xC));
            }
        }
        pushed = 1;
    } else {
        pushed = 0;
    }
    return pushed;
}

