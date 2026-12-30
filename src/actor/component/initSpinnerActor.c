#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 w[0xB];
} Struct2C;

typedef struct {
    u8 pad0[0xC];
    s16 fC;
    u8 padE[0x2];
    s32 f10;
    u8 pad14[0x78];
    s32 f8C;
    s32 f90;
    u8 pad94[0xE];
    s16 fA2;
    u8 padA4[0x2];
    s16 fA6;
    u8 padA8[0xC];
    s32 fB4;
    u8 padB8[0x7A];
    u16 f132;
} Child;

typedef struct {
    u8 pad0[0x12];
    u16 f12;
    u16 f14;
} Sub;

typedef struct {
    s32 f0;
    u8 pad4[0x24];
    s32 f28;
    u8 pad2C[0x8];
    Sub *f34;
    Child *f38;
    u8 pad3C[0x8];
    u16 f44;
    u8 pad46[0x6];
    s32 f4C;
    s32 f50;
} Obj;

s32 updateMovingObject(s32, s32, Child *);
s32 freeActor(Obj *);
s32 addToListHead(void *, Obj *);
Sub *allocOwnedBlock(Obj *, s32, s32, Struct2C *);
s32 initTaggedComponent(Obj *, void *);
s32 updateSpinnerRange(Child *, Sub *);

extern s32 assetBlockBase;
extern s32 D_80173704;
extern Struct2C D_80173710;
extern s32 objectNodeList;

/* Sets up a spinner actor: picks its child spin component's offsets from the spinner's type, tags it, and frees the spinner if its done flag is set. */ void initSpinnerActor(Obj *spinner) {
    s32 spinType;
    Sub *spinSub;
    Child *spinChild;
    Sub *taggedBlock;

    spinType = 0;
    spinner->f28 = (spinner->f28 & ~2) | 1;
    spinSub = spinner->f34;
    if (spinSub != NULL) {
        spinType = spinSub->f14;
    }
    spinChild = spinner->f38;
    if (spinChild != NULL) {
        spinChild->fA6 = 1;
        updateMovingObject(0, 0, spinChild);
        spinChild->fB4 = 1;
        spinChild->fA2 = spinChild->f132 ^ 0x800;
        switch (spinType) {
            case 1:
                spinner->f4C = 0;
                spinner->f50 = 0xD;
                spinChild->f10 = assetBlockBase + 0x438;
                break;
            case 2:
                spinner->f4C = 0;
                spinChild->f10 = assetBlockBase + 0x15F0;
                spinner->f50 = 4;
                break;
            default:
                spinner->f4C = 0;
                spinChild->f10 = assetBlockBase + 0x3CC;
                spinner->f50 = 0xA;
                break;
        }
        spinChild->fC = spinner->f4C;
        taggedBlock = allocOwnedBlock(spinner, 0x2C, 0x08000000, &D_80173710);
        if (taggedBlock != NULL) {
            spinner->f0 |= 0x08000000;
            *(Struct2C *)taggedBlock = D_80173710;
            spinChild->f8C = 0x40;
            spinChild->f90 = 0x1000;
            updateSpinnerRange(spinChild, taggedBlock);
            if (taggedBlock->f12 != 0) {
                addToListHead(&objectNodeList, spinner);
            }
        }
        initTaggedComponent(spinner, &D_80173704);
    }
    if (spinner->f44 & 1) {
        freeActor(spinner);
    }
}

