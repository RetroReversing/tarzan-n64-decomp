#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct EffectComponentActor {
    char pad0[0x38];
    SpawnComponent *component;
    char pad3C[0xC];
    s16 unk48;
    s16 unk4A;
    s32 unk4C;
} EffectComponentActor;

s32 freeActor(void *actor);
void attachToOwner(void *component);
void *initTaggedComponent(s32 owner, void *desc);
extern s32 assetBlockBase;
extern char updateDiveAttackActor[];

/* Sets up an effect component on an actor: links the component to its owner and tags the actor as an effect. If the actor has no component, it is freed. */
void initEffectComponentActorAlt(EffectComponentActor *actor) {
    SpawnComponent *component;

    component = actor->component;
    if (component != NULL) {
        component->unkA6 = 1;
        component->unk140 = 0;
        component->unk10 = assetBlockBase + 0xAF8;
        attachToOwner(component);
        initTaggedComponent((s32)actor, updateDiveAttackActor + 0x40);
        actor->unk4A = 1;
        actor->unk4C = 0;
        actor->unk48 = 4;
    } else {
        freeActor(actor);
    }
}

