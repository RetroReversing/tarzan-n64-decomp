#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C828)(void);

/* Enters player mode 0x1E when no status flags are set and the target button is pressed this frame. Saves the previous mode and returns 1 if it entered. */ s32 tryEnterMode30OnPress(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsPressed & targetButtonMask)) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0x1E;
    prevPlayerMode = prevMode;
    D_8023C828();
    return 1;
}

