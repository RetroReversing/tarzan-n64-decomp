#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

