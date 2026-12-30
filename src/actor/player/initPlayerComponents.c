#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 *trackPathTable;
extern u8 *assetBlockBase;
extern u8 D_802466F8[];
extern s32 trackPathIndex;
extern s32 D_80246998;
extern s32 D_8024699C;

typedef struct {
    char pad0[0x8];
    u16 unk8;
    u16 unkA;
} Desc4130;

typedef struct {
    char pad0[0x10];
    Desc4130 *unk10;
} Parent4130;

typedef struct {
    char pad0[0x10];
    void *unk10;
    char pad14[4];
    s32 unk18;
    char pad1C[0xA2 - 0x1C];
    s16 unkA2;
    char padA4[2];
    s16 unkA6;
    char padA8[0xB4 - 0xA8];
    s32 unkB4;
} Sub4130;

typedef struct {
    char pad0[0x34];
    Parent4130 *unk34;
    Sub4130 *unk38;
} Obj4130;

typedef struct {
    char pad0[0xC];
    u8 *unkC;
    s32 unk10;
    u8 *unk14;
    s32 unk18;
} CompA4130;

typedef struct {
    char pad0[0xC];
    u8 *unkC;
    char pad10[4];
    s32 unk14;
} CompB4130;

typedef struct {
    char pad0[0x28];
    s32 unk28;
    char pad2C[4];
    s32 unk30;
    char pad34[4];
    s32 unk38;
    char pad3C[8];
    s32 unk44;
    char pad48[4];
    s32 unk4C;
    s32 unk50;
    char pad54[4];
    s32 unk58;
    s32 unk5C;
} CompC4130;

void *spawnComponent(void *owner, s32 size, s32 nodeType);
s32 findPathSegmentForPoint(u8 *a, Sub4130 *b);
void updatePathFollower(Obj4130 *a);
void *initTaggedComponent(s32 owner, void *desc);
u32 Rand_Range(u32 range);

/* Sets up the player's components: a path follower on the current track path, two path-tagged
 * components on the neighbouring paths, and a spin component with a random start angle. */
void initPlayerComponents(Obj4130 *arg0) {
    CompA4130 *compA;
    CompB4130 *compB;
    CompC4130 *compC;

    arg0->unk38->unkA6 = 0;
    compA = spawnComponent(arg0, 0x38, 0x40000000);
    if (compA != NULL) {
        compA->unkC = (u8 *)trackPathTable + (trackPathIndex * 4 + 4) + (*(volatile s32 **)&trackPathTable)[trackPathIndex + 1];
        compA->unk10 = findPathSegmentForPoint(compA->unkC, arg0->unk38);
        compA->unk14 = compA->unkC + (compA->unk10 * 0x1C + 0x30);
        compA->unk18 = compA->unk10;
        updatePathFollower(arg0);
    }
    initTaggedComponent((s32)arg0, &D_802466F8);
    compB = spawnComponent(arg0, 0x70, 0x10000018);
    if (compB != NULL) {
        if (arg0->unk34 != NULL) {
            compB->unk14 = arg0->unk34->unk10->unk8;
        }
        compB->unkC = (u8 *)trackPathTable + (D_80246998 * 4 + 4) + (*(volatile s32 **)&trackPathTable)[D_80246998 + 1];
    }
    compB = spawnComponent(arg0, 0x70, 0x10000019);
    if (compB != NULL) {
        if (arg0->unk34 != NULL) {
            compB->unk14 = arg0->unk34->unk10->unkA;
        }
        compB->unkC = (u8 *)trackPathTable + (D_8024699C * 4 + 4) + (*(volatile s32 **)&trackPathTable)[D_8024699C + 1];
    }
    compC = spawnComponent(arg0, 0x60, 0x20000000);
    if (compC != NULL) {
        arg0->unk38->unkA2 = 0x800;
        arg0->unk38->unk18 += 0x60;
        compC->unk30 = Rand_Range(0x1000);
        arg0->unk38->unk10 = assetBlockBase + 0x21C0;
        compC->unk44 = Rand_Range(0x40) + 0x10;
        arg0->unk38->unkB4 = 1;
        compC->unk38 = 0;
        compC->unk4C = 0;
        compC->unk50 = 0x800;
        compC->unk58 = 0;
        compC->unk5C = 0;
        compC->unk28 = 0;
    }
}

