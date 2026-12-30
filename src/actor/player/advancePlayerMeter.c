#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 setPlayerAnimState(s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 meterStep;

/* Handles the meter toggle button: unlatches it, switches the player to anim 0xF, and advances the meter step (capped at 3) and its timer and positions. */ void advancePlayerMeter(void) {
    s32 nextStep;
    s8 *meter;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    setPlayerAnimState(0xF);
    *(u8 *)((u8 *)playerMeter + 0xD) = 0xFF;
    meter = playerMeter;
    nextStep = meterStep + 1;
    playerMeterTimer = 0x40;
    meterStep = nextStep;
    *(s32 *)(meter + 0x24) = 8;
    *(s32 *)(meter + 0x28) = 8;
    *(s32 *)(meter + 0x2C) = 0x70;
    *(s32 *)(meter + 0x1C) = 0;
    *(s32 *)(meter + 0x14) = 8;
    if (nextStep >= 4) {
        meterStep = 3;
    }
    *(s32 *)(meter + 0x20) = 0x98 - ((3 - meterStep) * 8);
    *(s32 *)(meter + 0x10) = 0;
}

