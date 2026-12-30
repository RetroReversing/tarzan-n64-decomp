#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode34OnPress (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802384FC)(void);

/* If no blocking status flags are set and the button is held, switches the player to mode 13, saves the old mode and calls the enter hook. Returns 1 when it entered. */ s32 tryEnterMode13OnHold(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & 0x80000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 0xD;
    prevPlayerMode = previousMode;
    D_802384FC();
    return 1;
}

