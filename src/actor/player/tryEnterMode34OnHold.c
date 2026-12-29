#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode33OnHold in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C968)(void);

/* Enters player mode 34 when no status flags are set and the target button or button 0x800 is held. Saves the previous mode and returns 1 if it entered. */ s32 tryEnterMode34OnHold(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & (targetButtonMask | 0x800))) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 34;
    prevPlayerMode = prevMode;
    D_8023C968();
    return 1;
}

