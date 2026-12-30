#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode34OnPress in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsPressed;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C880)(void);

/* If no blocking status flags are set and the button was newly pressed, switches the player to mode 5, saves the old mode and calls the enter hook. Returns 1 when it entered. */ /* If no blocking status flags are set and the hold button is pressed, switches the player to mode 5, saves the old mode and calls the enter hook. Returns 1 when it entered. */ s32 tryEnterMode5OnPressAlt(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsPressed & 0x200000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 5;
    prevPlayerMode = previousMode;
    D_8023C880();
    return 1;
}

