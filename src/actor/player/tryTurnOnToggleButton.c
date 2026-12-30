#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 toggleButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern u16 playerTargetHeading;
extern u16 prevPlayerMode;
extern void (*D_8023C870)(void);

/* If the toggle button is held and the player is not in a locked state, switches to mode 3 when the target mode is 2 (calling the callback), otherwise turns the target heading 45 degrees left or right. Returns 1 only when the mode switch happens. */ s32 tryTurnOnToggleButton(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (buttonsHeld & toggleButtonMask)) {
        if (targetMode == 2) {
            prevMode = playerMode;
            playerMode = 3;
            prevPlayerMode = prevMode;
            D_8023C870();
            return 1;
        }
        if (buttonsHeld & 0x200) {
            playerTargetHeading -= 0x2D;
        } else {
            playerTargetHeading += 0x2D;
        }
        return 0;
    }
    return 0;
}

