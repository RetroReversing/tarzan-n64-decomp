#include "common_code_80232018_B42F8.h"

extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern void *playerNode;

/* If a button in toggleButtonMask was pressed this frame, inverts the byte at playerNode+0x75 and returns 1; otherwise returns 0. */
s32 tryToggleNodeFlagOnButton(void) {
    if (buttonsPressed & toggleButtonMask) {
        *(u8 *)((s8 *)playerNode + 0x75) = ~*(u8 *)((s8 *)playerNode + 0x75);
        return 1;
    }
    return 0;
}
