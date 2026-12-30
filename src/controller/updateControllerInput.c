#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 requestDialogClose();
s32 getContButtonsForSlot();
s32 advanceInputSequence();
s32 orValuesByMask();
s32 noopInputFlush();
extern char controlSchemeButtonMasks[];
extern s32 contSlot1State;
extern s32 inputSlotMask;
extern s32 buttonLatchFlags;
extern s32 inputSlotRaw;
extern s32 contRawButtons;
extern s32 prevPadButtons;
extern s32 contRawButtonsChanged;
extern s32 contSlot0State;
extern s32 currentViewRecord;
extern s32 dialogVoiceSuppressed;
extern u16 dialHoldFlags;
extern s32 controlSchemeIndex;

/* Per-frame input update: polls the pads, sets the held and changed button bits, and updates the dial hold flag. */ void updateControllerInput(void) {
    s32 prevPadBits;
    s32 padBits;
    s32 prevLatch;
    s32 inputBits;

    noopInputFlush();
    if (currentViewRecord != 0) {
        if (getContButtonsForSlot(&contSlot0State) != 0) {
            requestDialogClose();
        }
        inputBits = advanceInputSequence(currentViewRecord);
    } else {
        inputBits = orValuesByMask(getContButtonsForSlot(&contSlot0State) & 0xFFFF, (controlSchemeIndex << 6) + controlSchemeButtonMasks);
    }
    if ((contSlot0State >= 6) && (dialogVoiceSuppressed == 0)) {
        dialHoldFlags |= 1;
    }
    padBits = getContButtonsForSlot(&contSlot1State);
    prevLatch = buttonLatchFlags;
    prevPadBits = prevPadButtons;
    inputSlotMask = inputBits;
    buttonLatchFlags = inputBits;
    contRawButtons = padBits;
    prevPadButtons = padBits;
    inputSlotRaw = prevLatch ^ inputBits;
    contRawButtonsChanged = prevPadBits ^ padBits;
}

