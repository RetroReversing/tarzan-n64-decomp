#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[0x2];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x50];
    s32 unk6C;
    u8 pad70[0x36];
    s16 unkA6;
} Sub;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x8];
    s32 unk24;
    u8 pad28[0x4];
    s32 unk2C;
    u8 pad30[0x10];
    s32 unk40;
    s32 unk44;
} Comp;

typedef struct {
    u8 pad0[0x38];
    Sub *sub;
    u8 pad3C[0xC];
    s16 unk48;
    u8 pad4A[0x2];
    s32 unk4C;
    s32 unk50;
} Obj;

Comp *spawnComponent(Obj *, s32, s32);
s32 updateBounceComponent(Obj *);
extern u8 hudRowState[8];
extern s32 assetBlockBase;
extern s32 hudScrollSteps;

/* Sets up a bouncing actor: writes its sub-state, spawns a bounce component, runs one bounce update, and bumps the HUD scroll and row flag. */ void initBouncingActor(Obj *actor) {
    Sub *subState = actor->sub;
    Comp *bounceComp;

    subState->unk10 = assetBlockBase + 0x57C;
    subState->unkC = 0x2012;
    subState->unk6C = -0x80;
    actor->sub->unkA6 = 0;

    bounceComp = spawnComponent(actor, 0x60, 0x20000000);
    if (bounceComp != NULL) {
        bounceComp->unkC = 3;
        bounceComp->unk18 = 0x50;
        bounceComp->unk14 = 0x400;
        bounceComp->unk2C = 1;
        bounceComp->unk10 = 0;
        bounceComp->unk40 = 0;
        bounceComp->unk44 = 0;
        bounceComp->unk24 = actor->sub->unk18 + 0x1000;
    }

    updateBounceComponent(actor);
    actor->unk48 = 1;
    actor->unk4C = 0;
    actor->unk50 = 0;
    hudScrollSteps = 0x5A;
    hudRowState[5] |= 1;
}

