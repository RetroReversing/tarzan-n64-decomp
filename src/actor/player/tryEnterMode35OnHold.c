#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 collectedFlags;
extern u16 prevPlayerMode;
extern s32 (*D_8023CA00)();

/* If the player has no status bits in 0xF000, has collected flag 0x10, and the 0x02000000 button is held, switches the player to mode 0x35, remembers the old mode, and runs the mode-change callback. */ s32 tryEnterMode35OnHold(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000) && (collectedFlags & 0x10) && (buttonsHeld & 0x02000000)) {
        prevMode = playerMode;
        playerMode = 0x35;
        prevPlayerMode = prevMode;
        D_8023CA00();
        return 1;
    }
    return 0;
}

