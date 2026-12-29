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

s32 spawnFollowActor(s32, s32, s32, s32, s32, s32);    /* extern */

/* Spawns a follow actor at the parent's follow-component position plus an offset; returns 0 on success, 1 if the parent has no follow component (or the spawn fails). */ s32 spawnFollowActorNearAnchor(void *parentActor, s32 offsetX, s32 offsetY, s32 offsetZ, s32 targetSel, s32 speed, s32 extra) {
    void *followComp;

    followComp = M2C_FIELD(parentActor, M2C_UNK **, 0x38);
    if (followComp != NULL) {
        return spawnFollowActor(M2C_FIELD(followComp, s32 *, 0x14) + offsetX, M2C_FIELD(followComp, s32 *, 0x18) + offsetY, M2C_FIELD(followComp, s32 *, 0x1C) + offsetZ, targetSel, speed, extra);
    }
    return 1;
}

