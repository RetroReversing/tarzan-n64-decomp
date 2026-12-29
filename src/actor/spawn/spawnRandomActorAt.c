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

s32 Rand_Range();
void *spawnActor();

/* Spawns actor type 0x1E at the given position and randomizes its fields at 0x4C and 0x50; returns 1 if the spawn failed. */ s32 spawnRandomActorAt(s32 posX, s32 posY, s32 posZ) {
    void *actor;

    actor = spawnActor(posX, posY, posZ, 0x1E, 0x11);
    if (actor == NULL) {
        return 1;
    }
    M2C_FIELD(actor, s32 *, 0x4C) = (s32) (Rand_Range(6) + 6);
    M2C_FIELD(actor, s32 *, 0x50) = Rand_Range(5);
    return 0;
}

