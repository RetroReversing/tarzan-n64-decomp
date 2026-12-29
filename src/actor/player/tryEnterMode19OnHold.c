#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode34OnPress (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023852C)(void);

/* Enters player mode 19 while the button is held and no status flags in 0xF000 are set, remembering the previous mode; returns 1 if it entered. */ s32 tryEnterMode19OnHold(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & 0x100000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 0x13;
    prevPlayerMode = previousMode;
    D_8023852C();
    return 1;
}

