#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerContactFlags;
extern u16 collectedFlags;
extern u16 prevPlayerMode;
extern s32 (*D_8023C888)(void);

/**
 * Tries to enter item-action mode.
 */
s32 tryEnterItemActionMode(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000)) {
        if (!(playerContactFlags & 0x800)) {
            if ((collectedFlags & 0x10) && (buttonsHeld & 0x01000000)) {
                prevMode = playerMode;
                playerMode = 0x2A;
                prevPlayerMode = prevMode;
                D_8023C888();
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

