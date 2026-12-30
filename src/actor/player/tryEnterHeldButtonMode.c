#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerContactFlags;
extern u16 prevPlayerMode;
extern void (*D_8023C898)(void);

/* If the player has no status flags in 0xF000, no input flag 0x800, and button 0x100000 is held, saves the current mode as the previous mode, switches to mode 0x2C, and calls D_8023C898. Returns 1 if it switched. */
s32 tryEnterHeldButtonMode(void) {
    u16 previousMode;

    if ((playerStatusFlags & 0xF000) || (playerContactFlags & 0x800) || !(buttonsHeld & 0x100000)) {
        return 0;
    }
    previousMode = playerMode;
    playerMode = 0x2C;
    prevPlayerMode = previousMode;
    D_8023C898();
    return 1;
}
