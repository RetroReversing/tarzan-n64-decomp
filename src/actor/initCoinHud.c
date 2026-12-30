#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s16 fC;
    s16 fE;
    s16 f10;
    s16 f12;
    u8 pad14[8];
    s8 f1C;
    s8 f1D;
    u8 pad1E[6];
    s32 f24;
    u8 pad28[0x10];
} HudElem;

extern s32 assetBlockBase;
extern s32 coinHudBaseX;
extern s32 coinGoalReached;
extern s32 coinMeterAngle;
extern s32 coinMeterAmp;
extern s32 coinMeterShown;
extern s32 coinHudSavedX;
extern s32 coinMeterActive;
extern s32 coinsCollected;
extern HudElem healthBarSegs[];
extern s32 D_8019208C;
extern s32 D_80192130;
extern s32 D_80192134;
extern s32 coinsNeeded;
extern s32 D_8019216C;

/* Resets the coin meter and lays out its HUD sprites (healthBarSegs 13-20) from the coin HUD's X base. */
void initCoinHud(void) {
    s32 i;
    s32 texBase;

    coinMeterActive = 0;
    coinHudBaseX = 0x1D0;
    texBase = assetBlockBase + 0x2304;
    for (i = 1; i < 7; i++) {
        healthBarSegs[i + 14].f0 = 0;
        healthBarSegs[i + 14].f8 = 0x3056;
        healthBarSegs[i + 14].f10 = 0x10;
        healthBarSegs[i + 14].f12 = 0x10;
        healthBarSegs[i + 14].fC = 0x220;
        healthBarSegs[i + 14].fE = 0xB2 - (i - 1) * 0x10;
        healthBarSegs[i + 14].f24 = 0x80101010;
        healthBarSegs[i + 14].f4 = texBase;
    }

    healthBarSegs[14].f0 = 0;
    healthBarSegs[14].f4 = assetBlockBase + 0x2304;
    healthBarSegs[14].f8 = 0x3056;
    healthBarSegs[14].fC = coinHudBaseX + 0x50;
    healthBarSegs[14].f10 = 0x10;
    healthBarSegs[14].f12 = 0;
    healthBarSegs[14].fE = 0xB2;
    healthBarSegs[14].f24 = 0x80101010;

    healthBarSegs[13].f0 = 0;
    healthBarSegs[13].fC = coinHudBaseX + 0x38;
    healthBarSegs[13].f4 = assetBlockBase + 0x2304;
    healthBarSegs[13].f8 = 0x3057;
    healthBarSegs[13].f10 = 0x40;
    healthBarSegs[13].f12 = 0x20;
    healthBarSegs[13].fE = 0x48;
    healthBarSegs[13].f1D = 0;
    healthBarSegs[13].f1C = 0;
    healthBarSegs[13].f24 = 0x80101010;

    D_8019208C = -0x800;
    D_80192130 = -0x800;
    D_80192134 = 0;
    D_8019216C = 0x20;
    coinMeterAngle = 0x400;
    coinMeterAmp = 0x20;
    coinsCollected = 0;
    coinsNeeded = 0xC;
    coinMeterShown = 0;
    coinGoalReached = 0;
    coinHudSavedX = coinHudBaseX;
}

