#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void updateControllerInput(void); /* matched callee */
extern s32 inputCurSlotIndex;
extern s32 inputPrevSlotIndex;
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern s32 prevButtonsHeld;
extern s32 prevButtonsSample;

/* Copies this frame's controller sample into buttonsHeld and buttonsPressed, and saves the previous frame's sample in prevButtonsHeld and prevButtonsSample. */ void updateInputState(void) {
    s32 curRaw;
    s32 curMask;
    s32 prevOffset;
    s32 curOffset;
    s32 rawIdle;
    s32 pressedNow;

    updateControllerInput();
    curOffset = inputCurSlotIndex * 0xC;
    curRaw = *((s32 *)((s8 *)&inputSlotRaw + curOffset));
    curMask = *((s32 *)((s8 *)&inputSlotMask + curOffset));
    pressedNow = curRaw & curMask;
    rawIdle = (curRaw == 0);
    (*(u32 *)&buttonsHeld) = ((*(u32 *)&buttonsHeld) & (curMask | rawIdle)) | pressedNow;
    buttonsPressed = *((s32 *)((s8 *)&inputSlotRaw + curOffset)) & *((s32 *)((s8 *)&inputSlotMask + curOffset));
    prevOffset = inputPrevSlotIndex * 0xC;
    prevButtonsSample = *((s32 *)((s8 *)&inputSlotRaw + prevOffset)) & *((s32 *)((s8 *)&inputSlotMask + prevOffset));
    prevButtonsHeld = *((s32 *)((s8 *)&inputSlotMask + prevOffset));
}

