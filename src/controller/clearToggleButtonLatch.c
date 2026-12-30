#include "common_code_80232018_BF808.h"

extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;

/* Clears the latch bits for the toggle buttons in toggleButtonMask that are currently pressed. */
void clearToggleButtonLatch(void) {
    u16 m = toggleButtonMask;
    if (buttonsPressed & m) {
        s32 *p = &buttonLatchFlags;
        *p &= ~m;
    }
}
