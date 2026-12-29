#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
void *initTaggedComponent(void *, void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
extern s32 func_802447CC_code_80240000_F2B90;
extern s32 assetBlockBase;

typedef struct {
    u8 pad0[0xC];
    s32 fC;
    u8 pad10[0x8];
    void *f18;
} Comp;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0x58];
    s32 f6C;
    u8 pad70[0x36];
    s16 fA6;
} Sub;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
} Obj;

/* Spawns a component that drives a sequence: it gets a tagged sub-component set to sequence 1, and its
 * sub-block is given the asset block offset and the starting values. Does nothing when the spawn fails. */
void spawnSequencedComponent(Obj *actor) {
    Comp *component;

    component = spawnComponent(actor, 0x1C, 0x10000000);
    if (component != NULL) {
        component->f18 = initTaggedComponent(actor, &func_802447CC_code_80240000_F2B90);
        setSequenceIndex(component->f18, 1);
        stepActorTrack(actor);
        actor->sub->f10 = assetBlockBase + 0x1BD8;
        component->fC = 0;
        actor->sub->f6C = -0x40;
        actor->sub->fA6 = 0;
    }
}

