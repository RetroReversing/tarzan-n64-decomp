#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
typedef struct {
    u8 pad0[0xD];
    u8 mD;
    u8 padE[2];
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Meter;
extern Meter *playerMeter;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 meterStep;
extern s32 updateTaggedPlayerFrame;

/* Enters the meter-display player state: clears the toggle button latch, sets the animation to 0xE, resets the animation script's two slots, sets the meter fields and bumps the meter counter, clamped to 3. */ void enterPlayerMeterState(void) {
    s32 nextCount;
    Meter *meter;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    playerAnimId = 0xE;
    *(s32 *)((s8 *)playerAnimScript + 0xC) = *(s32 *)((s8 *)&updateTaggedPlayerFrame + 0x38);
    *(s16 *)((s8 *)playerAnimScript + 0x14) = -1;
    *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
    advanceAnimScript();
    playerMeter->mD = 0xFF;
    meter = playerMeter;
    nextCount = meterStep + 1;
    playerMeterTimer = 0x40;
    meter->m24 = 7;
    meter->m28 = 8;
    meter->m2C = 0xF0;
    meterStep = nextCount;
    meter->m1C = 0;
    meter->m14 = 8;
    if (nextCount >= 4) {
        meterStep = 3;
    }
    meter->m20 = 0x88 - ((3 - meterStep) * 8);
    meter->m10 = 0;
}

