#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 assetPtr;
    u8 pad14[0x92];
    s16 flagA6;
} ActorComponentRecord;

typedef struct {
    u8 pad0[0x38];
    ActorComponentRecord *componentRecord;
    u8 pad3C[0x8];
    u16 freeWhenDone;
    u8 pad46[0xA];
    s32 unk50;
} ActorComponentObj;

s32 freeActor(void *);
void attachToOwner(void *);
void *initTaggedComponent(s32, void *);
extern s32 assetBlockBase;
extern s32 func_80247084_code_80240000_112060;

/* Attaches an asset-backed component to the actor and initialises it, then frees the actor if freeWhenDone is set. */
void attachAssetComponent(ActorComponentObj *actor) {
    ActorComponentRecord *component;

    component = actor->componentRecord;
    if (component != NULL) {
        component->flagA6 = 1;
        component->assetPtr = assetBlockBase + 0x5E8;
        attachToOwner(component);
        initTaggedComponent((s32)actor, (u8 *)&func_80247084_code_80240000_112060 + 0x114);
        actor->unk50 = 0;
    }
    if (actor->freeWhenDone != 0) {
        freeActor(actor);
    }
}
