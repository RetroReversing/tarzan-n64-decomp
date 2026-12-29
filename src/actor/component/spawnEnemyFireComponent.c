#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(s32, s32, s32); /* matched callee */
void attachToOwner(void *); /* matched callee */
void *initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern s32 updateEnemyFireAttack;

typedef struct {
    u8 pad0[0x10];
    s32 f10;
    u8 pad14[0x92];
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
} Comp;

/* Spawns a component for the owner, sets up its enemy fire-attack descriptor and sequence, and links it into the owner's sub-object. */ void spawnEnemyFireComponent(Obj *owner) {
    Comp *component;

    component = spawnComponent((s32)owner, 0x14, 0x10000000);
    if (component != NULL) {
        owner->sub->f10 = assetBlockBase + 0x1074;
        component->f10 = initTaggedComponent((s32)owner, (u8 *)&updateEnemyFireAttack + 0x50);
        attachToOwner(owner->sub);
        setSequenceIndex(component->f10, 0);
        component->fC = 0;
        owner->sub->fA6 = 0;
    }
}

