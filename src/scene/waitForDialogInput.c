#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 inputSlotRaw[];
s32 updateInputState(void);
s32 syncFrame(s32);

/* Waits up to frames frames for one of buttonMask to be newly pressed, ignoring the first skipFrames. Returns the matched buttons, or 0 on timeout. */
s32 waitForDialogInput(s32 frames, s32 skipFrames, s32 buttonMask) {
    s32 pressed = 0;

    skipFrames = frames - skipFrames;
    while (--frames != -1) {
        updateInputState();
        if (frames < skipFrames && (inputSlotRaw[0] & inputSlotRaw[-2] & buttonMask)) {
            pressed = buttonMask;
            frames = 0;
        }
        syncFrame(2);
    }
    return pressed;
}
