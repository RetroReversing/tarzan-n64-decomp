#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 m0C;
    u8 padE[2];
    s32 m10;
    u8 pad14[0x61];
    s8 m75;
    u8 pad76[0x30];
    s16 mA6;
    u8 padA8[0x98];
    s16 m140;
} Sub38;

typedef struct {
    u8 pad0[0xC];
    s32 m0C;
} S2;

S2 *spawnComponent(s32, s32, s32);
void attachToOwner(void *);
void freeActor(void *);
s32 allocActorFromTemplate(void *);
void initTaggedComponent(void *, void *);
void func_80240B14_code_80240000(void *, s32);
extern s32 assetBlockBase;
extern s32 D_80248D74;

/* Sets up a spawned actor: frees it if its flag bit 0 is set, spawns a component, and checks owner and child state. On any failure the actor is freed; otherwise it initialises the child and tagged component and clears the spawn fields. */ void initSpawnedActor(void *actor) {
    S2 *spawned;
    s32 ownerFlag;
    Sub38 *child;

    if (*(u16 *) ((u8 *) actor + 0x44) & 1) {
        freeActor(actor);
        return;
    }
    spawned = spawnComponent((s32) actor, 0x14, 0x10000001);
    ownerFlag = allocActorFromTemplate(actor);
    child = *(Sub38 **) ((u8 *) actor + 0x38);
    if ((child == NULL) | (spawned == NULL)) {
        freeActor(actor);
        return;
    }
    if (ownerFlag == 0) {
        freeActor(actor);
        return;
    }
    spawned->m0C = 0;
    child->m0C = 0x91;
    child->m10 = assetBlockBase + 0x1290;
    child->m75 = 0;
    attachToOwner(child);
    initTaggedComponent(actor, &D_80248D74);
    func_80240B14_code_80240000(actor, 6);
    child->mA6 = 1;
    child->m140 = 0;
    *(s32 *) ((u8 *) actor + 0x4C) = *(s32 *) (*(s32 *) (*(s32 *) ((u8 *) actor + 0x34) + 0x10) + 4);
    *(s32 *) ((u8 *) actor + 0x50) = 0;
    *(s16 *) ((u8 *) actor + 0x48) = 0;
}

