#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365B4)(void);

/* Move kinds 5-7 switch the player to a new mode when the speed scale allows it, remember the old mode, fire the mode callback and record a hit score. */
s32 func_802351E0_code_80232008(s32 moveKind) {
    switch (moveKind) {
    case 5:
        if (playerSpeedScale < 3) {
            u16 previousMode = playerMode;
            playerMode = 0x7;
            prevPlayerMode = previousMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 6:
        if ((u32)(playerSpeedScale + 2) < 5U) {
            u16 previousMode = playerMode;
            playerMode = 7;
            prevPlayerMode = previousMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 7:
        if (playerSpeedScale >= -2) {
            u16 previousMode = playerMode;
            playerMode = moveKind;
            prevPlayerMode = previousMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    default:
        return 0;
    }
}

