#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 func_80233528(s32);
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern s32 playerMeterTimer;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 meterStep;

typedef struct {
    char pad0[0xD];
    u8 mD;
    char padE[0x2];
    s32 m10;
    s32 m14;
    char pad18[0x4];
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_func_8019CCF4_D_80192188;

/* Starts a meter step: clears the toggle latch, sets anim 0xE, resets the meter fields, and advances meterStep (capped at 3) to place the meter's x position. */ void beginMeterStep(void) {
    s32 nextStep;

    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    func_80233528(0xE);
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->mD) = 0xFF;
    playerMeterTimer = 0x20;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m24) = 6;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m28) = 7;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m2C) = 0x60;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m1C) = 0;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m14) = 4;
    nextStep = meterStep + 1;
    meterStep = nextStep;
    if (nextStep >= 4) {
        meterStep = 3;
    }
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m10) = 0;
    (((Rec_func_8019CCF4_D_80192188 *) playerMeter)->m20) = (s32) (0x88 - ((3 - meterStep) * 8));
}
