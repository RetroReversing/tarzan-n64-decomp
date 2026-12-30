#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x04];
    s32 unk04;
} Sub34_10;

typedef struct {
    u8 pad00[0x10];
    Sub34_10 *unk10;
} Sub34;

typedef struct {
    u8 pad00[0x0C];
    s16 unk0C;
    u16 unk0E;
    s32 unk10;
    s32 unk14;
    u8 pad18[0xA6 - 0x18];
    s16 unkA6;
} Sub38;

typedef struct {
    u8 pad00[0x34];
    Sub34 *unk34;
    Sub38 *unk38;
    u8 pad3C[0x4C - 0x3C];
    s32 unk4C;
} Arg0;

typedef struct {
    u8 pad00[0x0C];
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x20 - 0x18];
    s32 unk20;
    s32 unk24;
    u8 pad28[0x2C - 0x28];
    s32 unk2C;
    u8 pad30[0x38 - 0x30];
    s32 unk38;
    u8 pad3C[0x40 - 0x3C];
    s32 unk40;
    u8 pad44[0x54 - 0x44];
    s32 unk54;
    s32 unk58;
    u8 pad5C[0x78 - 0x5C];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
} Comp;

typedef struct {
    u8 pad00[0x14];
    s32 unk14;
} Node;

Comp *spawnComponent(Arg0 *, s32, s32); /* matched callee */
s32 stepArcBounce(void *, void *); /* matched callee */
extern s32 assetBlockBase;
extern Arg0 *D_8024D690;
extern s32 D_8024E6E0;
extern Node *playerNode;

/* Attaches an arc-bounce component (0x84 bytes, flag 0x10000000) to the actor and sets it up from its variant. Variant 0 and variant 1 pick different sprite ids and motion values. Also sets the actor's flags, clears its timers, saves it in D_8024D690, steps the arc once and sets D_8024E6E0 from the distance to the player. */ void initArcBounceComponent(Arg0 *actor) {
    Comp *comp;
    Sub34_10 *variant;

    comp = spawnComponent(actor, 0x84, 0x10000000);
    if (comp != NULL) {
        variant = actor->unk34->unk10;
        if (variant->unk04 == 0) {
            actor->unk38->unk0C = 0x2023;
            comp->unk7C = 0;
            comp->unk78 = 1;
        }
        if (variant->unk04 == 1) {
            actor->unk38->unk0C = 0x2026;
            comp->unk7C = 0x200;
            comp->unk78 = 0;
        }
        actor->unk38->unk0E |= 0x800;
        actor->unk38->unkA6 = 0;
        actor->unk38->unk10 = assetBlockBase + 0x2370;
        actor->unk4C = 0;
        comp->unk0C = 0x64;
        comp->unk20 = 0xA;
        comp->unk10 = 1;
        comp->unk2C = -0x28;
        comp->unk40 = 1;
        comp->unk24 = 0;
        comp->unk54 = 0;
        comp->unk58 = 0;
        comp->unk38 = comp->unk7C - 0x5AD;
        D_8024D690 = actor;
        stepArcBounce(actor->unk38, &comp->unk14);
        comp->unk80 = 0;
        D_8024E6E0 = (actor->unk38->unk14 - playerNode->unk14) >> 2;
    }
}

