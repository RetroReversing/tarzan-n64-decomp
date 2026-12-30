#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 playerStatusFlags;
extern void *playerNode;

/* Returns 0 while the player status flags in 0xF000 are set. Otherwise, if the toggle button is pressed, flips the byte at offset 0x75 of the player node and returns 1. */ s32 tryTogglePlayerFlagOnButton(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & toggleButtonMask) {
        *(u8 *)((s8 *)playerNode + 0x75) = ~*(u8 *)((s8 *)playerNode + 0x75);
        return 1;
    }
    return 0;
}

