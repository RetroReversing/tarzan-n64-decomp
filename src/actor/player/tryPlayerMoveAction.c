#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C7E0)(void);

/* Handles movement actions 8-10. Each enters player mode 0x15 (saving the old mode) and returns 1; action 9
 * requires playerSpeedScale < 9 and action 10 requires playerSpeedScale >= -8. Returns 0 for other actions. */
s32 tryPlayerMoveAction(s32 action) {
    switch (action) {
    case 8: {
        u16 oldMode = playerMode;
        playerMode = 0x15;
        prevPlayerMode = oldMode;
        D_8023C7E0();
        return 1;
    }
    case 9:
        if (playerSpeedScale < 9) {
            u16 oldMode = playerMode;
            playerMode = 0x15;
            prevPlayerMode = oldMode;
            D_8023C7E0();
        }
        return 1;
    case 10:
        if (playerSpeedScale >= -8) {
            u16 oldMode = playerMode;
            playerMode = 0x15;
            prevPlayerMode = oldMode;
            D_8023C7E0();
        }
        return 1;
    default:
        return 0;
    }
}

