#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;

/* Clears the latch bits for the toggle buttons in toggleButtonMask that are currently pressed. Same as clearToggleButtonLatch. */
void clearToggleButtonLatchAlt(void) {
    u16 m = toggleButtonMask;
    if (buttonsPressed & m) {
        s32 *p = &buttonLatchFlags;
        *p &= ~m;
    }
}

