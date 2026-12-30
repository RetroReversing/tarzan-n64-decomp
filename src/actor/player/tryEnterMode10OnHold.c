#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in tryEnterMode15OnPress (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in tryEnterMode34OnPress in TARZAN (matched), with its names changed by decompdecomp */
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerModeChangedHook)(void);

s32 tryEnterMode10OnHold(void) {
    u16 temp_v0;

    if ((playerStatusFlags & 0xF000) || !(buttonsHeld & 0x80000)) {
        return 0;
    }
    temp_v0 = playerMode;
    playerMode = 10;
    prevPlayerMode = temp_v0;
    playerModeChangedHook();
    return 1;
}

