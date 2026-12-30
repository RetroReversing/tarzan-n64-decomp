#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 hudHealth;
extern s32 hudHealthMax;
extern s32 D_80192090;
extern s32 healthBarSegs;
extern s32 D_80190858;
extern s16 D_80190860;
extern s16 D_80190862;
extern s16 D_8019085C;
extern s16 D_8019085E;
extern s8 D_8019086C;
extern s8 D_8019086D;
extern s8 D_8019086E;
extern s8 D_8019086F;
extern s8 D_80190870;
extern s8 D_80190871;
extern s8 D_80190872;
extern s8 D_80190873;
extern char D_80190874[];

/* Resets the health bar HUD: clears the health values and sets up the 12 segment records (0x38 bytes each,
 * laid out from healthBarSegs), each with a fixed size, a row position and a "0000" label. */
void resetHealthBarHud(void) {
    s32 i;
    s32 segX;
    s32 segOffset;

    D_80192090 = 1;
    hudHealth = 0;
    hudHealthMax = 0x100;

    for (i = 0; i < 0xC; i++) {
        segOffset = (i + 1) * 0x38;
        segX = (i << 6) + 0x40;
        *(s32 *)((char *)&healthBarSegs + segOffset) = 0;
        *(s32 *)((char *)&D_80190858 + segOffset) = 0x3018;
        *(s16 *)((char *)&D_80190860 + segOffset) = 0x40;
        *(s16 *)((char *)&D_80190862 + segOffset) = 0x10;
        *(s16 *)((char *)&D_8019085C + segOffset) = segX;
        *(s16 *)((char *)&D_8019085E + segOffset) = 0xD7;
        *(s32 *)(D_80190874 + segOffset) = 0x80303030;
    }
    D_80190858 = 0x3018;
    D_80190860 = 0x40;
    D_80190862 = 0x10;
    D_8019085C = 0x40;
    D_8019085E = 0xD7;
    healthBarSegs = 0;
    D_8019086C = 0;
    D_8019086D = 0;
    D_8019086E = 0x3F;
    D_8019086F = 0;
    D_80190870 = 0;
    D_80190871 = 0xF;
    D_80190872 = 0x3F;
    D_80190873 = 0xF;
}

