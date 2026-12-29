#include "common_code_80202EB0_11F218.h"

void *spawnComponent(void *, s32, s32);
extern s32 D_8008A780;

/* Spawns a component on the enemy and sets up its SpawnComponent: type 0x200B, state 2 and flag 0x800; the new component's +0xC is cleared. */
void spawnCameraComponent(SpawnedEnemy *enemy) {
    void *spawned;

    spawned = spawnComponent(enemy, 0x10, 0x10000000);
    if (spawned != NULL) {
        enemy->component->unk10 = D_8008A780;
        enemy->component->unkC = 0x200B;
        enemy->component->unkA6 = 2;
        enemy->component->flagsE |= 0x800;
        *(s32 *)((s8 *)spawned + 0xC) = 0;
    }
}
