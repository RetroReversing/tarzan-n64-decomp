#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct TemplateActor {
    char pad0[0x28];
    s32 flags28;
    char pad2C[0xC];
    SpawnComponent *component;
    char pad3C[0xC];
    s16 unk48;
    s16 unk4A;
} TemplateActor;

extern char activeActorList[];
extern char D_802467FC[];
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *component);
void *initTaggedComponent(s32 owner, void *desc);

/* Marks the actor as initialized and, if it has a component, sets up that component from the asset block template, then links the actor into the active actor list. */
void initActorWithTemplate(TemplateActor *actor) {
    SpawnComponent *component;
    s32 blockBase;

    actor->flags28 |= 0x1000;
    component = actor->component;
    if (component != NULL) {
        blockBase = assetBlockBase;
        component->unkA6 = 1;
        component->unk140 = 0;
        component->unk10 = blockBase + 0x72C;
        attachToOwner(component);
        initTaggedComponent((s32)actor, D_802467FC);
        actor->unk4A = 0;
        actor->unk48 = 0;
    }
    addToListHead((void **)activeActorList, actor);
}

