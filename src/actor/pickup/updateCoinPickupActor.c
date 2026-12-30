#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[4];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x20];
    s32 unk40;
} Comp;
typedef struct {
    u8 pad0[0x28];
    u32 flags28;
    u8 pad2C[0xC];
    Comp *comp;
    u8 pad3C[0xE];
    u16 unk4A;
} Actor;
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} TagComp;
extern u8 *playerNode;
extern s32 score;
extern u16 bonusCount;
extern s32 hudTimer;
extern u8 collectSpriteTemplate[];
void stepActorTrack(Actor *);
TagComp *findComponentByTag(Actor *, u32);
s32 func_80167D1C_code_8015C000(Actor *);
s32 isWithinPairRange(Comp *, s32 *, void *, s32 *);
s32 func_801606E0_code_8015C000(Actor *);
void playSfxAt(s32, s32, s32 *);
void initTaggedComponent(Actor *, u8 *);
void freeActor(Actor *);
s32 isActorOutOfBounds(Actor *);

/* Updates a collectible: tracks it, and when the player is in range adds to score, extends hudTimer, plays the pickup sfx and marks it collected; frees the actor when it has no component or goes out of bounds. */ void updateCoinPickupActor(Actor *arg0) {
    s32 rangeLo[10];
    s32 rangeHi[10];
    s32 savedPos[3];
    Comp *pickupComp;
    TagComp *tagComp;

    rangeLo[0] = 0x40;
    rangeHi[0] = 0x100;
    stepActorTrack(arg0);
    pickupComp = arg0->comp;
    if (pickupComp != NULL) {
        tagComp = findComponentByTag(arg0, 0x20000000);
        if (tagComp != NULL && func_80167D1C_code_8015C000(arg0)) {
            savedPos[0] = pickupComp->x;
            savedPos[1] = tagComp->unk24;
            savedPos[2] = pickupComp->z;
        }
        if (arg0->unk4A == 0 && isWithinPairRange(arg0->comp, rangeLo, playerNode, rangeHi) && func_801606E0_code_8015C000(arg0)) {
            { s32 *p = &score; (*p)++; }
            if (arg0->flags28 & 8) { bonusCount++; }
            if (hudTimer < 0x50) {
                hudTimer = 0x50;
            }
            playSfxAt(0x106, 0, &pickupComp->x);
            initTaggedComponent(arg0, collectSpriteTemplate);
            pickupComp->unk40 = -0xC0;
            pickupComp->unkE |= 0x21;
            arg0->unk4A = 1;
        }
    } else {
        freeActor(arg0);
    }
    if (isActorOutOfBounds(arg0)) {
        freeActor(arg0);
    }
}
