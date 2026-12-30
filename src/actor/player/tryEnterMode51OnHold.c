#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode34OnPress (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C9F0)(void);

/* If no blocking status flags are set and the button is held, switches the player to mode 0x33, saves the old mode and calls the enter hook. Returns 1 when it entered. */ s32 tryEnterMode51OnHold(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & 0x800000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 0x33;
    prevPlayerMode = previousMode;
    D_8023C9F0();
    return 1;
}

