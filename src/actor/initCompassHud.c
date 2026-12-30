#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 f0C;
    u16 f0E;
    s32 f10;
    u8 pad14[0x1C];
    s32 f30;
    u8 pad34[0x4];
    void *f38;
    u8 pad3C[0x18];
    s32 f54;
    s32 f58;
    s32 f5C;
    u8 pad60[0x46];
    s16 fA6;
} MenuObj;

typedef struct {
    s16 f00;
    u16 f02;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    u8 pad14[0x14];
} Entry;

typedef struct {
    s16 count;
    s16 pad02;
    Entry entries[4];
} Outer;

extern s32 gEffectMotionTemplate;
extern s32 displayConfigVariant;
extern s32 assetBlockBase;
extern s32 D_80173614[4];
extern u16 dialTintTable;
extern u16 D_801736CE;
extern u16 D_801736D0;

extern MenuObj D_80191410;
extern MenuObj *compassObj;

extern MenuObj D_80191554;
extern MenuObj *compassMirrorObj;

extern MenuObj D_80191698;
extern MenuObj *readoutObjB;

extern MenuObj D_801917DC;
extern MenuObj *readoutObjA;

extern s32 D_80190E48;
extern Outer D_80190E54;
extern s32 D_80190040;
extern Outer D_8019004C;

extern s32 dialShowTimer;
extern u16 dialTintR;
extern u16 dialTintG;
extern u16 dialTintB;

/* Sets up the compass HUD objects, the two readout objects and the dial tint at HUD init. */ void initCompassHud(void) {
    s32 entryIdx;

    compassObj = &D_80191410;
    D_80191410.f0E = 0x8500;
    D_80191410.f54 = 0x3000;
    D_80191410.f10 = assetBlockBase + 0x6C;
    if (displayConfigVariant == 1) {
        D_80191410.f58 = 0x1A00;
    } else {
        D_80191410.f58 = 0x2400;
    }

    compassMirrorObj = &D_80191554;
    compassObj->fA6 = 1;
    compassObj->f0C = 0x200A;
    compassObj->f30 = 0x200;
    compassObj->f5C = 0;
    D_80191554.f10 = assetBlockBase + 0x6C;
    D_80191554.f0E = 0x8100;
    D_80191554.f54 = 0x3000;
    if (displayConfigVariant == 1) {
        D_80191554.f58 = 0x1A00;
    } else {
        D_80191554.f58 = 0x2400;
    }

    readoutObjB = &D_80191698;
    compassMirrorObj->f5C = 0;
    compassMirrorObj->fA6 = 1;
    compassMirrorObj->f0C = 0x200D;
    D_80191698.f10 = (s32)&gEffectMotionTemplate;
    D_80191698.f0C = 0x2000;
    D_80191698.f38 = &D_80190E48;
    D_80191698.fA6 = 1;
    D_80191698.f0E = 0x100;
    D_80191698.f54 = compassObj->f54;
    D_80191698.f58 = compassObj->f58;
    D_80191698.f5C = compassObj->f5C;
    D_80190E54.count = 4;
    for (entryIdx = 0; entryIdx < 4; entryIdx++) {
        D_80190E54.entries[entryIdx].f04 = assetBlockBase + 0x6C;
        D_80190E54.entries[entryIdx].f02 = 0x8100;
        D_80190E54.entries[entryIdx].f08 = D_80173614[entryIdx];
        D_80190E54.entries[entryIdx].f0C = 0x6C;
        D_80190E54.entries[entryIdx].f10 = -0x70;
    }
    D_80190E54.entries[0].f00 = 0x200F;
    D_80190E54.entries[1].f00 = 0x200F;
    D_80190E54.entries[2].f00 = 0x200F;

    readoutObjA = &D_801917DC;
    D_801917DC.f10 = (s32)&gEffectMotionTemplate;
    D_801917DC.f0C = 0x2000;
    D_801917DC.f38 = &D_80190040;
    D_801917DC.f0E = 0x100;
    D_801917DC.fA6 = 1;
    D_801917DC.f54 = compassObj->f54;
    D_801917DC.f58 = compassObj->f58;
    D_801917DC.f5C = compassObj->f5C;
    D_8019004C.count = 4;
    for (entryIdx = 0; entryIdx < 4; entryIdx++) {
        D_8019004C.entries[entryIdx].f04 = assetBlockBase + 0x6C;
        D_8019004C.entries[entryIdx].f02 = 0x8100;
        D_8019004C.entries[entryIdx].f08 = D_80173614[entryIdx];
        D_8019004C.entries[entryIdx].f0C = 0x6C;
        D_8019004C.entries[entryIdx].f10 = -0x70;
    }
    D_8019004C.entries[0].f00 = 0x200F;
    D_8019004C.entries[1].f00 = 0x200F;
    D_8019004C.entries[2].f00 = 0x200F;

    dialShowTimer = 0x78;
    dialTintR = dialTintTable;
    dialTintG = D_801736CE;
    dialTintB = D_801736D0;
}

