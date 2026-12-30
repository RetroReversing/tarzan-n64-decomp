#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    s32 unk10;
    u8 pad14[0x5C];
    s32 unk70;
    u8 pad74;
    s8 unk75;
    u8 pad76[0x30];
    s16 unkA6;
} Unk38;

typedef struct {
    u8 pad0[0x4];
    s32 unk4;
} Unk10;

typedef struct {
    u8 pad0[0x10];
    Unk10 *unk10;
} Unk34;

typedef struct {
    u8 pad0[0x34];
    Unk34 *unk34;
    Unk38 *unk38;
    u8 pad3C[0x2];
    s16 unk3E;
} Arg0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
    u8 pad14[0x3C];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Comp;

void addToListHead(void **, void *); /* matched callee */
Comp *spawnComponent(Arg0 *, s32, s32); /* matched callee */
void attachToOwner(Unk38 *); /* matched callee */
void *initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern void *activeSpriteList;
extern s32 D_8024D67C;
extern s32 D_8024D690;
extern Arg0 *D_8024D694;
extern Arg0 *D_8024D6A8;
extern Arg0 *D_8024E020;
extern Arg0 *D_8024E024;
extern s32 D_8024E6D4;
extern s32 D_8024E6E0;

/* Spawns a sprite component for this actor, picks its sequence from the kind (0-3), attaches it to the owner and adds the actor to the active sprite list. */ void initSpriteActorByKind(Arg0 *actor) {
    Unk10 *kindInfo;
    Comp *comp;
    Unk34 *kindLink;
    void *taggedComp;
    Unk38 *state;

    D_8024E6E0 = 0;
    actor->unk38->unkA6 = 0;
    actor->unk3E = 0x280;
    comp = spawnComponent(actor, 0xC8, 0x10000000);
    if (comp != NULL) {
        kindLink = actor->unk34;
        if (kindLink != NULL) {
            kindInfo = kindLink->unk10;
            if (kindInfo->unk4 == 0) {
                comp->unk58 = 0;
                comp->unk54 = 0;
                actor->unk38->unk10 = (s32) (assetBlockBase + 0x2B74);
            }
            if (kindInfo->unk4 == 1) {
                comp->unk58 = 3;
                comp->unk54 = 0xA;
                actor->unk38->unk10 = (s32) (assetBlockBase + 0x2B08);
            }
            if (kindInfo->unk4 == 2) {
                comp->unk54 = 0x15;
                comp->unk58 = 1;
                actor->unk38->unk10 = (s32) (assetBlockBase + 0x2BE0);
            }
            if (kindInfo->unk4 == 3) {
                comp->unk58 = 7;
                comp->unk54 = 0;
                D_8024D694 = actor;
                actor->unk38->unk10 = (s32) (assetBlockBase + 0x2B74);
            }
        }
        attachToOwner(actor->unk38);
        comp->unkC = 5;
        comp->unk50 = 0x10;
        actor->unk38->unk75 = 0;
        comp->unk5C = 0;
        state = actor->unk38;
        state->unkE = (u16) (state->unkE | 0x200);
        taggedComp = initTaggedComponent((s32) actor, &D_8024E6D4);
        comp->unk10 = taggedComp;
        if (taggedComp != NULL) {
            setSequenceIndex(taggedComp, comp->unk54);
        }
        if (comp->unk58 == 0) {
            D_8024E020 = actor;
            actor->unk38->unk70 = 0;
        }
        if (comp->unk58 == 3) {
            D_8024D67C = 0;
            actor->unk38->unk70 = 0;
            if (D_8024D690 != 0) {
                comp->unkC = 0x20;
                setSequenceIndex(comp->unk10, comp->unk54 + 0xA);
            } else {
                comp->unkC = 5;
                setSequenceIndex(comp->unk10, comp->unk54);
            }
            D_8024E024 = actor;
        }
        if (comp->unk58 == 1) {
            actor->unk38->unk70 = 0;
            if (D_8024D690 != 0) {
                comp->unkC = 0x20;
                setSequenceIndex(comp->unk10, comp->unk54 + 0xA);
            } else {
                comp->unkC = 5;
                setSequenceIndex(comp->unk10, comp->unk54);
            }
            D_8024D6A8 = actor;
        }
    }
    addToListHead(&activeSpriteList, actor);
}

