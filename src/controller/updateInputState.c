#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void updateControllerInput(void); /* matched callee */
extern s32 D_8005ACB0;
extern s32 D_8005ACB4;
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern s32 D_800DB5EC;
extern s32 D_800DB5F4;

/* Copies this frame's controller sample into buttonsHeld and buttonsPressed, and saves the previous frame's sample in D_800DB5EC and D_800DB5F4. */ void updateInputState(void) {
    s32 curRaw;
    s32 curMask;
    s32 prevOffset;
    s32 curOffset;
    s32 rawIdle;
    s32 pressedNow;

    updateControllerInput();
    curOffset = D_8005ACB0 * 0xC;
    curRaw = *((s32 *)((s8 *)&inputSlotRaw + curOffset));
    curMask = *((s32 *)((s8 *)&inputSlotMask + curOffset));
    pressedNow = curRaw & curMask;
    rawIdle = (curRaw == 0);
    (*(u32 *)&buttonsHeld) = ((*(u32 *)&buttonsHeld) & (curMask | rawIdle)) | pressedNow;
    buttonsPressed = *((s32 *)((s8 *)&inputSlotRaw + curOffset)) & *((s32 *)((s8 *)&inputSlotMask + curOffset));
    prevOffset = D_8005ACB4 * 0xC;
    D_800DB5F4 = *((s32 *)((s8 *)&inputSlotRaw + prevOffset)) & *((s32 *)((s8 *)&inputSlotMask + prevOffset));
    D_800DB5EC = *((s32 *)((s8 *)&inputSlotMask + prevOffset));
}

