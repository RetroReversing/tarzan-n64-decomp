#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 cos;
} AnglePair;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad00[0x0C];
    s16 unk0C;
    u16 unk0E;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x6C - 0x20];
    s32 unk6C;
    u8 pad70[0xA0 - 0x70];
    s16 unkA0;
    s16 unkA2;
    s16 unkA4;
    u8 padA6[0xA8 - 0xA6];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x104 - 0xB8];
    void *unk104;
} Sub38;

typedef struct {
    s32 unk00;
    u8 pad04[0x38 - 0x04];
    Sub38 *unk38;
    u8 pad3C[0x4C - 0x3C];
    s32 unk4C;
} Actor;

typedef struct {
    u8 pad00[0x0C];
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 pad1C[0x34 - 0x1C];
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x40 - 0x3C];
    s32 unk40;
    s32 unk44;
    u8 pad48[0x54 - 0x48];
    s16 unk54;
    s16 unk56;
    u8 pad58[0x78 - 0x58];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    u8 pad84[0x524 - 0x84];
    s32 unk524;
} Comp;

u32 Rand_Range(u32);
s32 angleDelta(s32, s32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
void releaseSoundEmitterSlot(void *);
void freeActorWithLinkedFlag(void *);
s32 checkSegmentPairCollision(void *, s32, void *, s32, void *, void *);
s32 stepArcBounce(void *, void *);
s32 isWithinQuarterTurn(void *, void *);
void recordHitScore(s32, s32);
void *getNodeWorldPos(void *, u16, void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
Actor *spawnActor(s32, s32, s32, u16, u16);

extern s16 angleSinTable[];
extern s16 angleCosTable[];
extern s32 gCheatFlags;
extern s32 assetBlockBase;
extern s16 D_80192278;
extern s32 D_8024D678;
extern s32 D_8024D67C;
extern s32 D_8024D680;
extern s32 D_8024D684;
extern s32 D_8024D690;
extern s32 kind2SpriteActor;
extern s32 kind1SpriteActor;
extern s32 D_8024E6E0;
extern Sub38 *playerNode;

/* Runs an enemy's death sequence: bounces it out, then spawns flash, ring and debris effects and frees the actor. */
void updateEnemyDeathSequence(Actor *actor) {
    s32 hitPush[4];
    s32 posCopy[3];
    s32 probeSeg[2];
    s32 nodePos[3];
    Comp *deathComp;
    Comp *fxComp;
    Comp *debrisComp;
    Actor *flashFx;
    Actor *ringFx;
    Actor *debris;
    s32 dist;
    s32 i;
    s32 angle;
    s32 sfx;
    s16 rotY;
    s32 speed;
    s16 *entry;

    deathComp = findComponentByTag(actor, 0x10000000);
    if (deathComp != NULL) {
        dist = (actor->unk38->unk14 - playerNode->unk14) >> 2;
        D_8024E6E0 = dist;
        checkActorHitBoxes(actor);
        if (dist != 0) {
            if (deathComp->unk80 == 0) {
                playSfxAt(0x118, &actor->unk38->unk104, &actor->unk38->unk14);
                deathComp->unk80 = 1;
            }
        } else {
            deathComp->unk80 = 0;
            releaseSoundEmitterSlot(&actor->unk38->unk104);
        }
        switch (deathComp->unk10) {
        case 1:
            actor->unk38->unk14 -= dist;
            if (checkSegmentPairCollision(playerNode, 0x200, actor->unk38, 0x200, probeSeg, hitPush) != 0) {
                playerNode->unk14 += hitPush[0];
                playerNode->unk1C += hitPush[2];
                if ((u32)(hitPush[1] + 0x7F) < 0x7FU) {
                    playerNode->unk18 -= hitPush[1];
                }
            }
            actor->unk38->unkA4 += angleDelta(actor->unk38->unkA4, (deathComp->unk0C * angleSinTable[(actor->unk4C & 0xFFF) * 2]) >> 0xC) >> 2;
            actor->unk4C = (actor->unk4C + 0x40) & 0xFFF;
            posCopy[0] = actor->unk38->unk14;
            posCopy[1] = actor->unk38->unk18;
            posCopy[2] = actor->unk38->unk1C;
            if (isWithinQuarterTurn(posCopy, &playerNode->unk14) == 0) {
                deathComp->unk10 = 2;
            }
            if (deathComp->unk78 == 0) {
                deathComp->unk38 = -0x2A1;
                if (D_8024D684 != 0) {
                    deathComp->unk10 = 2;
                }
            } else if (D_8024D67C != 0) {
                deathComp->unk10 = 2;
            }
            break;
        case 2:
            D_8024D690 = 0;
            if (deathComp->unk78 == 1 && kind1SpriteActor == 0 && kind2SpriteActor == 0) {
                D_8024D678 = 1;
            }
            if (deathComp->unk78 == 0) {
                D_8024D680 = 1;
            }
            if (stepArcBounce(actor->unk38, &deathComp->unk14) != 0) {
                deathComp->unk10 = 3;
                if (deathComp->unk78 == 0) {
                    playSfxAt(0x4A, NULL, NULL);
                } else {
                    playSfxAt(0x6D, NULL, NULL);
                }
            }
            break;
        case 3:
            actor->unk38->unk0E &= 0x7FFF;
            flashFx = spawnActor(actor->unk38->unk14, deathComp->unk7C - 0x1F4, actor->unk38->unk1C, 0x15, 0x11);
            if (flashFx != NULL) {
                flashFx->unk38->unkB4 = 1;
                flashFx->unk38->unkA8 = 0x2CEC;
                flashFx->unk38->unkAC = 0x2CEC;
                flashFx->unk38->unkB0 = 0x2CEC;
                flashFx->unk38->unk6C = -0x80;
            }
            ringFx = spawnActor(actor->unk38->unk14, deathComp->unk7C - 0x1F4, actor->unk38->unk1C, 0x177, 0x11);
            if (ringFx != NULL && ringFx->unk00 != 0) {
                ringFx->unk38->unk10 = assetBlockBase + 0x2370;
                ringFx->unk38->unk6C = -0x80;
                fxComp = findComponentByTag(ringFx, 0x10000000);
                if (fxComp != NULL) {
                    fxComp->unk34 = 0x7FFF;
                    fxComp->unk524 = 0x200;
                }
            }
            i = 0;
            do {
                if (i == 0) {
                    getNodeWorldPos(actor->unk38, 1, nodePos);
                }
                if (i == 1) {
                    getNodeWorldPos(actor->unk38, 2, nodePos);
                }
                if (i == 2) {
                    getNodeWorldPos(actor->unk38, 4, nodePos);
                }
                if (i == 3) {
                    getNodeWorldPos(actor->unk38, 8, nodePos);
                }
                debris = spawnActor(nodePos[0], nodePos[1], nodePos[2], 0x15F, 0x11);
                if (debris != NULL) {
                    if (deathComp->unk78 == 1) {
                        debris->unk38->unk0C = 0x2024;
                    }
                    if (deathComp->unk78 == 0) {
                        debris->unk38->unk0C = 0x2027;
                    }
                    debrisComp = findComponentByTag(debris, 0x20000000);
                    if (debrisComp != NULL) {
                        speed = Rand_Range(0x1E) + 0x3C;
                        debrisComp->unk40 = (speed * ((AnglePair *)angleCosTable)[((i << 10) + 0x200) & 0xFFF].cos) >> 0xC;
                        debrisComp->unk44 = (speed * ((AnglePair *)angleCosTable)[((i << 10) + 0x200) & 0xFFF].sin) >> 0xC;
                        debrisComp->unk54 = -0xA0;
                        debrisComp->unk56 = -0xA0;
                        debris->unk38->unkA2 = (i << 10) + 0x400;
                        debris->unk38->unkA0 = 0;
                        debrisComp->unk18 = Rand_Range(0x14) + 0x3C;
                        debrisComp->unk10 = 0;
                    }
                }
                i++;
            } while (i < 4);
            if (deathComp->unk78 == 1 && D_8024D67C == 0) {
                { s32 *p = &gCheatFlags; *p &= ~4; }
                recordHitScore(0, 0x200);
                D_80192278 = 0xA;
            }
            if (deathComp->unk78 == 0 && D_8024D684 == 0) {
                { s32 *p = &gCheatFlags; *p &= ~4; }
                recordHitScore(0, 0x200);
                D_80192278 = 0xA;
            }
            deathComp->unk10 = 4;
            freeActorWithLinkedFlag(actor);
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

