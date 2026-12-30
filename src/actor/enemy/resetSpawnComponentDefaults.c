#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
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

extern s32 assetBlockBase;

/* Gives an enemy's SpawnComponent its starting values: a base position offset in assetBlockBase, a fixed 0x2029 word at +0xC, and cleared flag at +0xA6. */
void resetSpawnComponentDefaults(SpawnedEnemy *enemy) {
    enemy->component->unk10 = assetBlockBase + 0x57C;
    M2C_FIELD(enemy->component, s16 *, 0xC) = 0x2029;
    enemy->component->unkA6 = 0;
}

