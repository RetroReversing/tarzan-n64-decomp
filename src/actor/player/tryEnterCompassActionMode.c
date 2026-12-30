#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern s32 compassObj;
extern u16 playerStatusFlags;
extern u16 playerMode;
extern u16 playerContactFlags;
extern u16 prevPlayerMode;
extern void (*D_8023C880)(void);

/**
 * Tries to enter compass-action mode.
 */
s32 tryEnterCompassActionMode(void) {
    u16 prevMode;

    if (!(playerStatusFlags & 0xF000)) {
        if (!(playerContactFlags & 0x800)) {
            if ((compassObj != 0) && (buttonsHeld & 0x800000)) {
                prevMode = playerMode;
                playerMode = 0x29;
                prevPlayerMode = prevMode;
                D_8023C880();
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

