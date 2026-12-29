#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
void *initTaggedComponent(void *, void *);
void setSequenceIndex(void *, s32);
extern s32 assetBlockBase;
extern char D_80246A54[];

typedef struct { char pad0[0xC]; s32 unkC; void *component; } EffectHandle;

/* Spawns a 0x14-byte effect for an enemy and starts its tagged component at sequence 0. Also flags the enemy's
 * component (+0x38) and points it at the asset block. */
void spawnEnemyEffect(SpawnedEnemy *enemy) {
    EffectHandle *effect;

    effect = spawnComponent(enemy, 0x14, 0x10000000);
    if (effect != 0) {
        enemy->component->unkA6 = 1;
        effect->component = initTaggedComponent(enemy, D_80246A54);
        if (effect->component != 0) {
            effect->unkC = 0;
            enemy->component->unk10 = assetBlockBase + 0x14AC;
            setSequenceIndex(effect->component, 0);
        }
    }
}

