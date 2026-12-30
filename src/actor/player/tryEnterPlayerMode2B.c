#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerContactFlags;
extern u16 collectedFlags;
extern u16 prevPlayerMode;
extern void (*playerModeChangeCallback)(void);

/* If the player is not busy and the collect-action button (0x02000000) is held with collectedFlags 0x10, saves the current mode, switches to mode 0x2B and runs the enter callback. Returns 1 if it switched. */ s32 tryEnterPlayerMode2B(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000)) {
        if (!(playerContactFlags & 0x800)) {
            if ((collectedFlags & 0x10) && (buttonsHeld & 0x02000000)) {
                prevMode = playerMode;
                playerMode = 0x2B;
                prevPlayerMode = prevMode;
                playerModeChangeCallback();
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

