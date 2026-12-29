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
s32 Rand_Range();
void *spawnComponent();
extern s32 assetBlockBase;

/* Sets up an enemy's component for a timed child: points it at the asset block, then spawns a
 * child component that lasts 90 to 109 frames. */
void spawnTimedChildComponent(SpawnedEnemy *enemy) {
    void *spawned;

    enemy->component->unk10 = (s32) (assetBlockBase + 0x2370);
    M2C_FIELD(enemy->component, s16 *, 0xC) = 0x2004;
    enemy->component->unkA6 = 0;
    M2C_FIELD(enemy->component, s32 *, 0xB4) = 1;
    spawned = spawnComponent(enemy, 0x60, 0x20000000);
    if (spawned != NULL) {
        M2C_FIELD(spawned, s32 *, 0xC) = 2;
        M2C_FIELD(spawned, s32 *, 0x10) = 0;
        M2C_FIELD(spawned, s32 *, 0x2C) = 1;
        M2C_FIELD(spawned, s32 *, 0x18) = (s32) (Rand_Range(0x14) + 0x5A);
        M2C_FIELD(spawned, s32 *, 0x40) = 0;
        M2C_FIELD(spawned, s32 *, 0x44) = 0;
        M2C_FIELD(spawned, s32 *, 0x24) = 0x7FFF;
        M2C_FIELD(spawned, s32 *, 0x5C) = 0;
        enemy->component->unkA6 = 2;
    }
}
