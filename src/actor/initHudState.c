#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 w[4];
} Sub16;

typedef struct {
    s16 unk0;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    Sub16 unk14;
    s32 unk24;
} Entry;

typedef struct {
    u8 pad0[0xC];
    s16 count;
    s16 pad;
    Entry entries[3];
} MenuList;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    u8 pad14[0xC];
    Sub16 unk20;
    u8 pad30[0x8];
    void *unk38;
    u8 pad3C[0x18];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[0xC];
    s32 unk6C;
    u8 pad70[0x36];
    s16 unkA6;
    u8 padA8[0x9C];
} MenuInfo;

typedef struct {
    s16 a;
    s16 b;
} Pair16;

extern s32 hudRowFlags;
extern s8 coinCount;
extern s32 assetBlockBase;
extern Pair16 D_80173624[];
extern MenuInfo *D_8019010C;
extern s32 D_80190524;
extern MenuInfo *D_80190748;
extern MenuInfo *D_80190D90;
extern MenuInfo D_80191920;
extern MenuInfo D_80191A64[2];
extern MenuList D_801920A0;

/* Initialises the HUD menu objects: coin counter, dial and hurt indicator, and their entry lists. */ void initHudState(void) {
    s32 i;

    D_8019010C = &D_80191920;
    D_80191920.unkE = 0x8100;
    D_80191920.unk58 = 0xD600;
    D_80191920.unkC = 0x200C;
    D_80191920.unk54 = 0x1D400;
    D_80191920.unk5C = 0;
    D_80191920.unk38 = &D_801920A0;
    D_801920A0.count = 3;
    D_80191920.unk10 = assetBlockBase + 0x6C;

    for (i = 0; i < 3; i++) {
        D_801920A0.entries[i].unk4 = assetBlockBase + 0x6C;
        D_801920A0.entries[i].unk2 = 0;
        D_801920A0.entries[i].unk8 = D_80173624[i].a;
        D_801920A0.entries[i].unkC = D_80173624[i].b;
        D_801920A0.entries[i].unk10 = -0x3C;
        D_801920A0.entries[i].unk14 = D_8019010C->unk20;
    }

    D_801920A0.entries[0].unk2 = 0x8100;
    D_801920A0.entries[1].unk0 = 0x200F;
    D_80190D90 = &D_80191A64[0];
    D_80191A64[0].unk54 = 0x3000;
    D_80191A64[0].unkE = 0x8100;
    D_80191A64[0].unk58 = 0xD600;
    D_80191A64[0].unk5C = -0x3C;
    D_80191A64[0].unkC = 0x202A;
    D_80190748 = &D_80191A64[1];
    D_80191A64[0].unkA6 = 1;
    *((s8 *)&hudRowFlags + 6) = 0;
    D_80191A64[0].unk6C = -0x3C;
    D_80191A64[1].unkA6 = 1;
    D_80191A64[1].unk54 = 0x3200;
    D_80191A64[1].unkC = 0x200B;
    D_80191A64[1].unkE = 0x8100;
    D_80191A64[1].unk58 = 0xD600;
    D_80191A64[1].unk5C = 0;
    D_80191A64[1].unk6C = 0;
    D_80190524 = -1;
    D_801920A0.entries[0].unk0 = coinCount + 0x200F;
    D_80191A64[0].unk10 = assetBlockBase + 0x57C;
    D_80191A64[1].unk10 = assetBlockBase + 0x6C;
}

