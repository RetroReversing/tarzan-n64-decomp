#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_80238544)(void);

/* Enters player mode 0x16 and saves the previous mode when the status flags are clear and the up button is held. Calls the mode-enter hook. Returns 1 if it entered the mode. */ s32 tryEnterMode22OnHold(void) {
    u16 prevMode;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & 0x800)) {
        return 0;
    }
    prevMode = playerMode;
    playerMode = 0x16;
    prevPlayerMode = prevMode;
    D_80238544();
    return 1;
}

