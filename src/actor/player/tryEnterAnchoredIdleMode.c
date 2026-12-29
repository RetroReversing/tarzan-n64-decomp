#include "common_code_80232010.h"

/* identical to tryEnterAnchoredMode (matched), with its names changed by decompdecomp */
s32 tryAnchorStep(void);
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

/* Tries the anchor step; on success switches the player to mode 7 and runs the idle-enter hook. */ s32 tryEnterAnchoredIdleMode(void) {
    u16 prevMode;

    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 7;
        prevPlayerMode = prevMode;
        playerIdleEnterHook();
        return 1;
    }
    return 0;
}
