#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 targetMode;
extern u16 prevPlayerMode;
extern s32 updatePlayerTagStateOverlay[];

/* If no status bits in 0xF000 are set, the toggle button was pressed and the target mode is 2, switches to player mode 3, remembers the previous mode and runs the mode-entry overlay hook. Returns 1 if it switched. */ s32 tryEnterMode3OnToggle(void) {
    u16 prevPlayerModeValue;

    if (!(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask) && (targetMode == 2)) {
        prevPlayerModeValue = playerMode;
        playerMode = 3;
        prevPlayerMode = prevPlayerModeValue;
        (*(void (**)(void))(updatePlayerTagStateOverlay + 0xF0/4))();
        return 1;
    }
    return 0;
}

