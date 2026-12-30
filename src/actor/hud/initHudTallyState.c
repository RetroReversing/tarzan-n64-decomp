#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
extern char gEffectMotionTemplate[];
extern s32 displayConfigVariant;
extern s32 assetBlockBase;
extern s32 D_80173614[];
extern s32 *D_801905F4;
extern s32 hudTimer;
extern char D_80190D98[];
extern s16 D_80190DA4;
extern s16 D_80190DA8;
extern char D_80190DAA[];
extern char D_80190DAC[];
extern char D_80190DB0[];
extern char D_80190DB4[];
extern char D_80190DB8[];
extern s16 D_80190DD0;
extern s16 D_80190DF8;
extern char D_80191CEC[];
extern s16 D_80191CF8;
extern u16 D_80191CFA;
extern s32 *D_80191CFC;
extern s32 *D_80191D24;
extern s32 D_80191D40;
extern s32 D_80191D44;
extern char D_80191E30[];
extern s16 D_80191E3C;
extern s16 D_80191E3E;
extern s32 *D_80191E40;
extern s32 D_80191E84;
extern s32 D_80191E88;
extern s32 *tallySprite;
extern s16 scoreHudAnimFrame;

/* Initializes the HUD tally sprite state and its per-entry table: sprite positions, flags and timer, with the player-count-dependent values. */ void initHudTallyState(void) {
    s32 i;
    s32 off;
    s32 v;
    s32 entryBase;
    s32 *sourceValues;
    s32 spriteFlags;
    s32 spriteOffsetY;

    D_801905F4 = (s32 *)D_80191CEC;
    D_80191CFC = (s32 *)gEffectMotionTemplate;
    D_80191CF8 = 0x2000;
    D_80191D24 = (s32 *)D_80190D98;
    D_80191CFA = 0x8121;
    D_80191D40 = 0x1CC00;
    if (displayConfigVariant == 1) {
        D_80191D44 = 0x2D00;
    } else {
        D_80191D44 = 0x3700;
    }
    i = 0;
    spriteFlags = 0x8100;
    spriteOffsetY = -0x3C;
    sourceValues = D_80173614;
    entryBase = assetBlockBase + 0x6C;
    *(s32 *)((u8 *)D_801905F4 + 0x1C) = 0;
    *(s32 *)((u8 *)D_801905F4 + 0x30) = 0x600;
    D_80190DA4 = 4;
    off = 0;
    do {
        *(s32 *)(D_80190DAC + off) = entryBase;
        *(u16 *)(D_80190DAA + off) = spriteFlags;
        v = *sourceValues++;
        i++;
        *(s32 *)(D_80190DB4 + off) = 0;
        *(s32 *)(D_80190DB8 + off) = spriteOffsetY;
        *(s32 *)(D_80190DB0 + off) = v;
        off += 0x28;
    } while (i < 4);
    D_80190DA8 = 0x200F;
    D_80190DD0 = 0x200F;
    D_80190DF8 = 0x200F;
    hudTimer = 0x78;
    tallySprite = (s32 *)D_80191E30;
    D_80191E40 = (s32 *)gEffectMotionTemplate;
    D_80191E3C = 0x2000;
    D_80191E3E = 0x100;
    scoreHudAnimFrame = 0;
    D_80191E84 = 0x1CC00;
    if (displayConfigVariant == 1) {
        D_80191E88 = 0x2D00;
    } else {
        D_80191E88 = 0x3700;
    }
    tallySprite[0x30 / 4] = 0x600;
    tallySprite[0x1C / 4] = 0;
    tallySprite[0x6C / 4] = -0x3C;
}


