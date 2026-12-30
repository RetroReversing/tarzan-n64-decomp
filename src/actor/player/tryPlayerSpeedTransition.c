#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C7C8)(void);

/* Tries to switch the player into mode 0x12 for the given speed check: kind 1 always, 2 when speed is below 9,
 * 3 when speed is within 8 of zero, 4 when speed is 8 or more. On success it remembers the old mode and calls the
 * transition hook. Returns 1 for the handled kinds, 0 otherwise. */
s32 tryPlayerSpeedTransition(s32 kind) {
    switch (kind) {
    case 1: {
        u16 prev = playerMode;
        playerMode = 0x12;
        prevPlayerMode = prev;
        D_8023C7C8();
        return 1;
    }
    case 2:
        if (playerSpeedScale < 9) {
            u16 prev = playerMode;
            playerMode = 0x12;
            prevPlayerMode = prev;
            D_8023C7C8();
        }
        return 1;
    case 3:
        if ((u32) (playerSpeedScale + 8) < 0x11U) {
            u16 prev = playerMode;
            playerMode = 0x12;
            prevPlayerMode = prev;
            D_8023C7C8();
        }
        return 1;
    case 4:
        if (playerSpeedScale >= 8) {
            u16 prev = playerMode;
            playerMode = 0x12;
            prevPlayerMode = prev;
            D_8023C7C8();
        }
        return 1;
    default:
        return 0;
    }
}
