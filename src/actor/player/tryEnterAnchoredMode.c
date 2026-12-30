#include "common_code_80232018_B42F8.h"

s32 tryAnchorStep(void);
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*playerModeChangeCallback)(void);

/* Tries the anchor step; on success switches the player to mode 7 and runs the mode-change callback. */ s32 tryEnterAnchoredMode(void) {
    u16 prevMode;

    if (tryAnchorStep() == 0) {
        prevMode = playerMode;
        playerMode = 7;
        prevPlayerMode = prevMode;
        playerModeChangeCallback();
        return 1;
    }
    return 0;
}
