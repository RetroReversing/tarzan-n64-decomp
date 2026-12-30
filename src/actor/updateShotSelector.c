#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 gCheatFlags;
extern s32 shotTypeIndex;
extern s32 compassObj;
extern s32 dialOverrideFrames;
extern s32 D_8019060C;
extern s32 D_80190830;
extern u16 shotCounts[];
extern s16 dialValueA;
extern s16 dialValueB;
extern s16 pickupCountC;
extern s32 anchorHoldMask;
extern u16 collectedFlags;
extern s16 dialTargetValue;
extern s32 D_801922CC;

/* Each frame, moves the shot-type dial one step per press (with a short cooldown) and sets the shot type from the dial value, falling back to type 0 when that shot has no ammo. */ /* Each frame, moves the shot-type dial with the L and R buttons (with a short cooldown) and picks the shot type from the dial value, falling back to type 0 when that shot has no ammo. */ void updateShotSelector(void) {
    s16 prevDialValue;
    s16 nextDialValue;
    s32 *cooldownFlags;

    if (compassObj != 0) {
        if (gCheatFlags & 0x200) {
            anchorHoldMask = 0x10000;
            D_801922CC = 0;
        } else {
            anchorHoldMask = 0;
            D_801922CC = 0x20000;
        }
        if (gCheatFlags & 0x400) {
            pickupCountC = 0x63;
            dialValueB = 0x63;
            dialValueA = 0x63;
            collectedFlags |= 0x10;
        }
        if (D_80190830 != 0) {
            D_80190830 -= 1;
            cooldownFlags = &buttonLatchFlags;
            *cooldownFlags &= ~(D_801922CC | 0x40000);
        }
        if ((buttonsPressed & 0x40000) && (D_80190830 == 0)) {
            D_80190830 = 7;
            dialOverrideFrames = 0;
            prevDialValue = dialTargetValue - 1;
            dialTargetValue = prevDialValue;
            if (prevDialValue < 0) {
                dialTargetValue = 3;
            }
            D_8019060C = 0x1E;
            playSfxAt(0x27C, 0, 0);
        }
        if ((buttonsPressed & D_801922CC) && (D_80190830 == 0)) {
            D_80190830 = 7;
            dialOverrideFrames = 0;
            nextDialValue = dialTargetValue + 1;
            dialTargetValue = nextDialValue;
            if (nextDialValue >= 4) {
                dialTargetValue = 0;
            }
            D_8019060C = 0x1E;
            playSfxAt(0x27C, 0, 0);
        }
        if (dialTargetValue != 0) {
            if (shotCounts[dialTargetValue] != 0) {
                shotTypeIndex = dialTargetValue;
                return;
            }
            shotTypeIndex = 0;
            if (D_8019060C != 0) {
                D_8019060C -= 1;
                return;
            }
            dialTargetValue = 0;
            return;
        }
        shotTypeIndex = 0;
    }
}
