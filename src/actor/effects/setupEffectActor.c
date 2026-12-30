#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct AssetRef {
    char pad0[0x10];
    s8 *values;
} AssetRef;

typedef struct EffectChild {
    char pad0[0xC];
    s16 flags;
    char padE[0x2];
    s32 unk10;
    char pad14[0xA0];
    s32 unkB4;
} EffectChild;

typedef struct EffectActor {
    char pad0[0x34];
    AssetRef *asset;
    EffectChild *child;
    char pad3C[0x8];
    u16 dead;
    char pad46[0x4];
    s16 state;
    char pad4C[0x4];
    s32 assetValue;
} EffectActor;

extern s32 cameraState;
extern void *activeActorList;
void addToListHead(void **list, void *actor);
void freeActor(void *actor);

/* Finishes setting up a spawned actor: copies its asset value, initializes the child actor if any, clears the actor's state, adds it to the active list, and frees it if its dead flag is set. */
void setupEffectActor(EffectActor *actor) {
    EffectChild *child;

    if (actor->asset != NULL) {
        actor->assetValue = *(s32 *)(actor->asset->values + 4);
    }
    child = actor->child;
    if (child != NULL) {
        child->flags = 0x200E;
        child->unkB4 = 1;
        child->unk10 = cameraState;
    }
    actor->state = 0;
    addToListHead(&activeActorList, actor);
    if (actor->dead != 0) {
        freeActor(actor);
    }
}

