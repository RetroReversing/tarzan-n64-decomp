#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 requestDialogClose();
s32 getContButtonsForSlot();
s32 advanceInputSequence();
s32 orValuesByMask();
s32 noopInputFlush();
extern char D_800603C0[];
extern s32 D_80086610;
extern s32 inputSlotMask;
extern s32 buttonLatchFlags;
extern s32 inputSlotRaw;
extern s32 D_8008A5C4;
extern s32 D_8008A5C8;
extern s32 D_8008A5CC;
extern s32 D_800A6A98;
extern s32 currentViewRecord;
extern s32 D_800DD1F0;
extern u16 dialHoldFlags;
extern s32 D_800DD248;

/* Per-frame input update: polls the pads, sets the held and changed button bits, and updates the dial hold flag. */ void updateControllerInput(void) {
    s32 prevPadBits;
    s32 padBits;
    s32 prevLatch;
    s32 inputBits;

    noopInputFlush();
    if (currentViewRecord != 0) {
        if (getContButtonsForSlot(&D_800A6A98) != 0) {
            requestDialogClose();
        }
        inputBits = advanceInputSequence(currentViewRecord);
    } else {
        inputBits = orValuesByMask(getContButtonsForSlot(&D_800A6A98) & 0xFFFF, (D_800DD248 << 6) + D_800603C0);
    }
    if ((D_800A6A98 >= 6) && (D_800DD1F0 == 0)) {
        dialHoldFlags |= 1;
    }
    padBits = getContButtonsForSlot(&D_80086610);
    prevLatch = buttonLatchFlags;
    prevPadBits = D_8008A5C8;
    inputSlotMask = inputBits;
    buttonLatchFlags = inputBits;
    D_8008A5C4 = padBits;
    D_8008A5C8 = padBits;
    inputSlotRaw = prevLatch ^ inputBits;
    D_8008A5CC = prevPadBits ^ padBits;
}

