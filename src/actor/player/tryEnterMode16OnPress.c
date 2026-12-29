#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode34OnPress in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C8D8)(void);

/* Enters player mode 0x10 when the button is pressed and no status flags in 0xF000 are set, remembering the previous mode; returns 1 if it entered. */ s32 tryEnterMode16OnPress(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsPressed & 0x200000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 16;
    prevPlayerMode = previousMode;
    D_8023C8D8();
    return 1;
}

