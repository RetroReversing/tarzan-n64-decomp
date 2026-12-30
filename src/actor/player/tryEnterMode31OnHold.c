#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode30OnPress in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C950)(void);

/* Switches the player to mode 31 when the target button is pressed and no status flags block it; returns 1 if the mode changed. */ s32 tryEnterMode31OnHold(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsPressed & targetButtonMask)) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 31;
    prevPlayerMode = prevMode;
    D_8023C950();
    return 1;
}

