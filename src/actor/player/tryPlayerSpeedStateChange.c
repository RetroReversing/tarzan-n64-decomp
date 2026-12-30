#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C7C8)(void);

/* For move kinds 5 to 7, switches the player to mode 0x12 and calls the transition callback when playerSpeedScale is in that kind's range. Returns 1 for those kinds, 0 otherwise. */
s32 tryPlayerSpeedStateChange(s32 moveKind) {
    switch (moveKind) {
    case 5:
        if (playerSpeedScale < 3) {
            u16 oldMode = playerMode;
            playerMode = 0x12;
            prevPlayerMode = oldMode;
            D_8023C7C8();
        }
        return 1;
    case 6:
        if ((u32)(playerSpeedScale + 2) < 5U) {
            u16 oldMode = playerMode;
            playerMode = 0x12;
            prevPlayerMode = oldMode;
            D_8023C7C8();
        }
        return 1;
    case 7:
        if (playerSpeedScale >= -2) {
            u16 oldMode = playerMode;
            playerMode = 0x12;
            prevPlayerMode = oldMode;
            D_8023C7C8();
        }
        return 1;
    default:
        return 0;
    }
}

