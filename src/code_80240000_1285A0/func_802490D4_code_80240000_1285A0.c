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
extern s32 D_800DD21C;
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

void func_802490D4_code_80240000_1285A0(Actor *arg0) {
    s32 sp18[4];
    s32 sp28[3];
    s32 sp38[2];
    s32 sp40[3];
    Comp *comp;
    Comp *comp2;
    Comp *comp3;
    Actor *fx1;
    Actor *fx2;
    Actor *spawned;
    s32 dist;
    s32 i;
    s32 angle;
    s32 sfx;
    s16 rotY;
    s32 speed;
    s16 *entry;

    comp = findComponentByTag(arg0, 0x10000000);
    if (comp != NULL) {
        dist = (arg0->unk38->unk14 - playerNode->unk14) >> 2;
        D_8024E6E0 = dist;
        checkActorHitBoxes(arg0);
        if (dist != 0) {
            if (comp->unk80 == 0) {
                playSfxAt(0x118, &arg0->unk38->unk104, &arg0->unk38->unk14);
                comp->unk80 = 1;
            }
        } else {
            comp->unk80 = 0;
            releaseSoundEmitterSlot(&arg0->unk38->unk104);
        }
        switch (comp->unk10) {
        case 1:
            arg0->unk38->unk14 -= dist;
            if (checkSegmentPairCollision(playerNode, 0x200, arg0->unk38, 0x200, sp38, sp18) != 0) {
                playerNode->unk14 += sp18[0];
                playerNode->unk1C += sp18[2];
                if ((u32)(sp18[1] + 0x7F) < 0x7FU) {
                    playerNode->unk18 -= sp18[1];
                }
            }
            arg0->unk38->unkA4 += angleDelta(arg0->unk38->unkA4, (comp->unk0C * angleSinTable[(arg0->unk4C & 0xFFF) * 2]) >> 0xC) >> 2;
            arg0->unk4C = (arg0->unk4C + 0x40) & 0xFFF;
            sp28[0] = arg0->unk38->unk14;
            sp28[1] = arg0->unk38->unk18;
            sp28[2] = arg0->unk38->unk1C;
            if (isWithinQuarterTurn(sp28, &playerNode->unk14) == 0) {
                comp->unk10 = 2;
            }
            if (comp->unk78 == 0) {
                comp->unk38 = -0x2A1;
                if (D_8024D684 != 0) {
                    comp->unk10 = 2;
                }
            } else if (D_8024D67C != 0) {
                comp->unk10 = 2;
            }
            break;
        case 2:
            D_8024D690 = 0;
            if (comp->unk78 == 1 && kind1SpriteActor == 0 && kind2SpriteActor == 0) {
                D_8024D678 = 1;
            }
            if (comp->unk78 == 0) {
                D_8024D680 = 1;
            }
            if (stepArcBounce(arg0->unk38, &comp->unk14) != 0) {
                comp->unk10 = 3;
                if (comp->unk78 == 0) {
                    playSfxAt(0x4A, NULL, NULL);
                } else {
                    playSfxAt(0x6D, NULL, NULL);
                }
            }
            break;
        case 3:
            arg0->unk38->unk0E &= 0x7FFF;
            fx1 = spawnActor(arg0->unk38->unk14, comp->unk7C - 0x1F4, arg0->unk38->unk1C, 0x15, 0x11);
            if (fx1 != NULL) {
                fx1->unk38->unkB4 = 1;
                fx1->unk38->unkA8 = 0x2CEC;
                fx1->unk38->unkAC = 0x2CEC;
                fx1->unk38->unkB0 = 0x2CEC;
                fx1->unk38->unk6C = -0x80;
            }
            fx2 = spawnActor(arg0->unk38->unk14, comp->unk7C - 0x1F4, arg0->unk38->unk1C, 0x177, 0x11);
            if (fx2 != NULL && fx2->unk00 != 0) {
                fx2->unk38->unk10 = assetBlockBase + 0x2370;
                fx2->unk38->unk6C = -0x80;
                comp2 = findComponentByTag(fx2, 0x10000000);
                if (comp2 != NULL) {
                    comp2->unk34 = 0x7FFF;
                    comp2->unk524 = 0x200;
                }
            }
            i = 0;
            do {
                if (i == 0) {
                    getNodeWorldPos(arg0->unk38, 1, sp40);
                }
                if (i == 1) {
                    getNodeWorldPos(arg0->unk38, 2, sp40);
                }
                if (i == 2) {
                    getNodeWorldPos(arg0->unk38, 4, sp40);
                }
                if (i == 3) {
                    getNodeWorldPos(arg0->unk38, 8, sp40);
                }
                spawned = spawnActor(sp40[0], sp40[1], sp40[2], 0x15F, 0x11);
                if (spawned != NULL) {
                    if (comp->unk78 == 1) {
                        spawned->unk38->unk0C = 0x2024;
                    }
                    if (comp->unk78 == 0) {
                        spawned->unk38->unk0C = 0x2027;
                    }
                    comp3 = findComponentByTag(spawned, 0x20000000);
                    if (comp3 != NULL) {
                        speed = Rand_Range(0x1E) + 0x3C;
                        comp3->unk40 = (speed * ((AnglePair *)angleCosTable)[((i << 10) + 0x200) & 0xFFF].cos) >> 0xC;
                        comp3->unk44 = (speed * ((AnglePair *)angleCosTable)[((i << 10) + 0x200) & 0xFFF].sin) >> 0xC;
                        comp3->unk54 = -0xA0;
                        comp3->unk56 = -0xA0;
                        spawned->unk38->unkA2 = (i << 10) + 0x400;
                        spawned->unk38->unkA0 = 0;
                        comp3->unk18 = Rand_Range(0x14) + 0x3C;
                        comp3->unk10 = 0;
                    }
                }
                i++;
            } while (i < 4);
            if (comp->unk78 == 1 && D_8024D67C == 0) {
                { s32 *p = &D_800DD21C; *p &= ~4; }
                recordHitScore(0, 0x200);
                D_80192278 = 0xA;
            }
            if (comp->unk78 == 0 && D_8024D684 == 0) {
                { s32 *p = &D_800DD21C; *p &= ~4; }
                recordHitScore(0, 0x200);
                D_80192278 = 0xA;
            }
            comp->unk10 = 4;
            freeActorWithLinkedFlag(arg0);
            break;
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

