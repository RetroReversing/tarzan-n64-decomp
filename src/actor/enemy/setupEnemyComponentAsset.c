#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void initTaggedComponent(s32, void *);
extern char D_8024754C[];
extern s32 assetBlockBase;

/* Clears a spawned enemy's component and points it at the asset block's +0x360 data, then attaches the tagged component descriptor. */
void setupEnemyComponentAsset(SpawnedEnemy *enemy) {
    enemy->component->unkA6 = 0;
    enemy->component->unk10 = assetBlockBase + 0x360;
    initTaggedComponent((s32) enemy, D_8024754C);
}

