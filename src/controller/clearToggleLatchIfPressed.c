#include "common_code_80232018_B42F8.h"

/* identical to clearToggleButtonLatchAlt (matched), with its names changed by decompdecomp */
/* identical to clearToggleButtonLatch (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;

/* If any toggle button in toggleButtonMask is pressed, clears those bits from buttonLatchFlags. */ void clearToggleLatchIfPressed(void) {
    u16 mask = toggleButtonMask;
    if (buttonsPressed & mask) {
        s32 *latch = &buttonLatchFlags;
        *latch &= ~mask;
    }
}
