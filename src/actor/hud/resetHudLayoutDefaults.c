#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 D_801900F4;
extern s32 D_80190754;
extern s32 D_80190820;
extern s32 D_80190828;
extern s32 D_80190D20;
extern s16 D_80190D2C;
extern s16 D_80190D2E;
extern s16 D_80190D30;
extern s16 D_80190D32;
extern s32 D_80190D44;
extern s32 D_80190D58;
extern s16 D_80190D64;
extern s16 D_80190D66;
extern s16 D_80190D68;
extern s16 D_80190D6A;
extern s32 D_80190D7C;

/* Resets the HUD's show flags and the default positions and sizes of its two element groups. */ void resetHudLayoutDefaults(void) {
    D_80190820 = 1;
    D_80190754 = 1;
    D_801900F4 = 1;
    D_80190828 = 0;
    D_80190D20 = 0x800B;
    D_80190D44 = 0x80006000;
    D_80190D30 = 0xC;
    D_80190D32 = 0x80;
    D_80190D2C = 0x1E8;
    D_80190D2E = 0x40;
    D_80190D58 = 0x800B;
    D_80190D7C = 0x80008080;
    D_80190D68 = 0xC;
    D_80190D6A = 0x80;
    D_80190D64 = 0x1E8;
    D_80190D66 = 0x40;
}
