#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 collectedFlags;
extern u16 prevPlayerMode;
extern void (*D_8023C9F8)(void);

/* Switches the player to mode 52 (0x34) if no status flags in 0xF000 are set, collected flag 0x10 is
 * set and button bit 0x01000000 is held. Runs the mode-change callback and returns 1 when it switches. */
s32 tryEnterMode52OnHold(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (collectedFlags & 0x10) && (buttonsHeld & 0x01000000)) {
        prevMode = playerMode;
        playerMode = 0x34;
        prevPlayerMode = prevMode;
        D_8023C9F8();
        return 1;
    }
    return 0;
}

