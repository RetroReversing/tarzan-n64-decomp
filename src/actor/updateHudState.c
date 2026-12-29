#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 angleDelta(s32, s32);
extern s32 hudRowState;
extern u16 dialHoldFlags;
extern s8 coinCount;
extern s32 D_8017362C[];
extern void *D_8019010C;
extern s32 D_80190524;
extern void *D_80190D90;
extern s16 D_801920B0;
extern s16 D_801920D8;
extern u16 D_801920DA;
extern u16 playerHurtType;

/* Per-frame HUD update: coin counter digits, the dial, and the player-hurt indicator. */ void updateHudState(void) {
    s32 angleMag;
    s32 value;

    if (D_8019010C != NULL) {
        value = coinCount;
        D_801920B0 = (value % 10) + 0x200F;
        value /= 10;
        D_801920D8 = (value % 10) + 0x200F;
        if (value != 0) {
            D_801920DA = 0x8100;
        } else {
            D_801920DA = 0;
        }
        if (D_80190524 >= 0) {
            value = D_8017362C[D_80190524];
            if (value == 0x3E7) {
                value = 0;
                D_80190524 = -1;
            } else {
                D_80190524++;
            }
            ((s32 *) D_8019010C)[6] = value;
        }
    }
    if (D_80190D90 != NULL) {
        switch (playerHurtType) {
        case 6:
        case 10:
        case 12:
            *((s8 *) &hudRowState + 6) = 2;
            ((s16 *) D_80190D90)[6] = 0x2017;
            break;
        case 2:
        case 8:
        case 9:
        case 11:
            *((s8 *) &hudRowState + 6) = 1;
            ((s16 *) D_80190D90)[6] = 0x2030;
            break;
        }
        if (dialHoldFlags & 1) {
            angleMag = (s16) angleDelta(0, ((u16 *) D_80190D90)[0x51] & 0x7FF);
            if (angleMag < 0) {
                angleMag = -angleMag;
            }
            if (angleMag < 0x30) {
                ((u16 *) D_80190D90)[0x51] &= 0xF800;
            } else {
                ((u16 *) D_80190D90)[0x51] += 0x30;
            }
        } else {
            ((u16 *) D_80190D90)[0x51] += 0x30;
        }
        ((u16 *) D_80190D90)[0x51] &= 0xFFF;
        return;
    }
    switch (playerHurtType) {
    case 6:
    case 10:
    case 12:
        *((s8 *) &hudRowState + 6) = 2;
        return;
    case 2:
    case 8:
    case 9:
    case 11:
        *((s8 *) &hudRowState + 6) = 1;
        return;
    default:
        *((s8 *) &hudRowState + 6) = 0;
        return;
    }
}

