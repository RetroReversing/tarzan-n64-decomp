#include "decompdecomp_sync_32c2afa93b61561abd60.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
extern s32 assetBlockBase;

/* Sets up an enemy's component: clears its unkA6 counter, then allocates a 0x18-byte node on the enemy's list and fills in the component defaults and node payload. */
void initEnemyComponent(SpawnedEnemy *enemy) {
    SpawnNode *node;
    enemy->component->unkA6 = 0;
    node = spawnComponent(enemy, 0x18, 0x10000000);
    if (node != NULL) {
        enemy->component->flagsE |= 0xC00;
        enemy->component->unk30 = 0x1000;
        enemy->component->unk10 = assetBlockBase + 0x14AC;
        enemy->component->unkC = 0x200D;
        enemy->component->unkB4 = 1;
        enemy->component->unkA8 = 0xFFF;
        enemy->component->unkAC = 0xFFF;
        enemy->component->unkB0 = 0xFFF;
        enemy->stateTimer = 0;
        node->unkC = 0;
        node->unk10 = 0;
        node->unk14 = 0;
    }
}
