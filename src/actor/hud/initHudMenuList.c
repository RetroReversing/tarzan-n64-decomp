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
    s16 count;
    s16 pad;
    Entry entries[6];
} MenuList;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s32 unk10;
    u8 pad14[0xC];
    Sub16 unk20;
    s32 unk30;
} MenuInfo;

extern s32 assetBlockBase;
extern MenuInfo *hudActiveMenuInfo;
extern s16 D_801736E4[6];
extern s32 hudScrollSteps;
extern MenuInfo hudMenuInfo;
extern s16 D_801912D8;
extern s16 D_801912DA;
extern s32 D_801912DC;
extern s32 D_801912E8;
extern s32 D_801912FC;
extern s32 D_80191320;
extern s32 D_80191324;
extern s16 D_80191372;
extern MenuList hudMenuList;

/* Points the HUD menu info at its static record, sets the default menu state, and fills the six menu entries from it. */
void initHudMenuList(void) {
    s32 entryIndex;

    hudActiveMenuInfo = &hudMenuInfo;
    D_801912DA = 0x121;
    D_80191320 = 0x10000;
    D_80191324 = 0x5000;
    D_801912FC = 0x400;
    D_80191372 = 1;
    D_801912D8 = 0;
    D_801912E8 = 0;
    hudMenuList.count = 6;
    D_801912DC = assetBlockBase + 0x6C;

    for (entryIndex = 0; entryIndex < 6; entryIndex++) {
        hudMenuList.entries[entryIndex].unk4 = hudActiveMenuInfo->unk10;
        hudMenuList.entries[entryIndex].unk2 = 0x8521;
        hudMenuList.entries[entryIndex].unk8 = D_801736E4[entryIndex];
        hudMenuList.entries[entryIndex].unkC = 0;
        hudMenuList.entries[entryIndex].unk10 = 0;
        hudMenuList.entries[entryIndex].unk14 = hudActiveMenuInfo->unk20;
        hudMenuList.entries[entryIndex].unk24 = hudActiveMenuInfo->unk30;
    }

    hudMenuList.entries[0].unk0 = 0x2005;
    hudMenuList.entries[1].unk0 = 0x2006;
    hudMenuList.entries[2].unk0 = 0x2007;
    hudMenuList.entries[3].unk0 = 0x2008;
    hudMenuList.entries[4].unk0 = 0x2006;
    hudMenuList.entries[5].unk0 = 0x2009;
    hudScrollSteps = 0x78;
}
