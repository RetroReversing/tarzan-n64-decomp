#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(s32, s32, s32); /* matched callee */
void attachToOwner(void *); /* matched callee */
void *initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern s32 updateSpawnLinkState;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0x4];
    s32 f18;
    u8 pad1C[0x59];
    u8 f75;
    u8 pad76[0x30];
    s16 fA6;
} SubObj;

typedef struct {
    u8 pad0[0x38];
    SubObj *sub;
} Obj;

typedef struct {
    u8 pad0[0xC];
    s32 fC;
    void *f10;
    u8 pad14[0x14];
    s32 f28;
    s32 f2C;
    u8 pad30[0x10];
    s32 f40;
    u8 pad44[0x4];
    s32 f48;
    u8 pad4C[0x10];
    s32 f5C;
    s32 f60;
} Comp;

/* Attaches a link component (type 0x7C) to a spawned enemy and sets its initial state and timers. */ void initSpawnLinkComponent(Obj *owner) {
    Comp *component;

    component = spawnComponent((s32)owner, 0x7C, 0x10000000);
    if (component != NULL) {
        owner->sub->f10 = assetBlockBase + 0x1BD8;
        component->f10 = initTaggedComponent((s32)owner, (u8 *)&updateSpawnLinkState + 0x3C);
        attachToOwner(owner->sub);
        setSequenceIndex(component->f10, 0);
        component->fC = 3;
        owner->sub->fA6 = 1;
        owner->sub->f75 = 0xFF;
        component->f28 = 3;
        component->f48 = 0;
        component->f2C = 0;
        component->f5C = 0;
        component->f60 = 0;
        component->f40 = owner->sub->f18 + 0x800;
    }
}

