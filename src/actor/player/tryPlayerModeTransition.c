#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C908)(void);

/* Handles a player action code: 8 always, 9 only while playerSpeedScale is below 9, and 10 only while it is -8 or more, switches the player to mode 0x16, saving the old mode, and calls D_8023C908. Returns 1 when the code is handled, 0 otherwise. */
s32 tryPlayerModeTransition(s32 action) {
    switch (action) {
    case 8: {
        u16 prev = playerMode;
        playerMode = 0x16;
        prevPlayerMode = prev;
        D_8023C908();
        return 1;
    }
    case 9:
        if (playerSpeedScale < 9) {
            u16 prev = playerMode;
            playerMode = 0x16;
            prevPlayerMode = prev;
            D_8023C908();
        }
        return 1;
    case 10:
        if (playerSpeedScale >= -8) {
            u16 prev = playerMode;
            playerMode = 0x16;
            prevPlayerMode = prev;
            D_8023C908();
        }
        return 1;
    default:
        return 0;
    }
}

