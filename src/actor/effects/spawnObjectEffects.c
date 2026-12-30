#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK spawnRandomActorAt(s32, s32, s32);               /* extern */
M2C_UNK spawnTrailEffect(s32, s32, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK spawnFollowActor(s32, s32, s32, M2C_UNK, s32, s32); /* extern */

/* Spawns a follow actor and a trail effect, and places two effect markers, all offset from the position at pos (+0xC, +0x10, +0x14). */ void spawnObjectEffects(void *pos) {
    spawnFollowActor(M2C_FIELD(pos, s32 *, 0xC) + 0x19, M2C_FIELD(pos, s32 *, 0x10) - 0x154, M2C_FIELD(pos, s32 *, 0x14), 0x2A, 0x2001, 0x400);
    spawnRandomActorAt(M2C_FIELD(pos, s32 *, 0xC), M2C_FIELD(pos, s32 *, 0x10) - 0xC8, M2C_FIELD(pos, s32 *, 0x14));
    spawnRandomActorAt(M2C_FIELD(pos, s32 *, 0xC) + 0x28, M2C_FIELD(pos, s32 *, 0x10) - 0x8C, M2C_FIELD(pos, s32 *, 0x14));
    spawnTrailEffect(M2C_FIELD(pos, s32 *, 0xC) + 0x1E, M2C_FIELD(pos, s32 *, 0x10) - 0x32, M2C_FIELD(pos, s32 *, 0x14), 0x2A, 0x2012, 4, 8, 0x400);
}

