#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} SpawnInitParams;
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
} TaggedComponent;
extern void *spawnComponent(void *owner, s32 size, s32 nodeType);
extern TaggedComponent *findComponentByTag(void *owner, s32 flagsAndTag);

/* Clears the component's speed field, makes sure the tagged component exists, then copies its initial values from the actor's spawn params. */
void applySpawnParamsToComponent(SpawnedEnemy *actor) {
    TaggedComponent *comp;
    SpawnInitParams *params;

    actor->component->unkA6 = 0;
    if (spawnComponent(actor, 0x38, 0x10000001) != 0) {
        comp = findComponentByTag(actor, 0x10000001);
        if (comp != NULL && actor->record != NULL) {
            params = (SpawnInitParams *)actor->record->params;
            comp->unkC = 0;
            comp->unkE = params->unk4;
            comp->unk10 = 0;
            comp->unk18 = 0;
            comp->unk14 = params->unk8;
            comp->unk1C = params->unkC;
            comp->unk34 = params->unk10 << 8;
        }
    }
}
