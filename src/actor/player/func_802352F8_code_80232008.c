#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365BC)(void);
extern void recordHitScore(s32, s32);

/* Handles move kinds 8-10 by switching the player to mode 8 (kind 9 needs speed scale below 9, kind 10 needs it at or above -8), firing the mode-change callback and recording a hit score. Returns 1 if the kind was handled. */ /* Handles the special move kinds 8-10: switches the player to that mode (9 and 10 only when the speed scale is in range), fires the mode-change callback and records a hit score. Returns 1 if the move was handled. */ s32 func_802352F8_code_80232008(s32 moveKind) {
    switch (moveKind) {
    case 8:
        recordHitScore(0, 6);
        {
            u16 oldMode = playerMode;
            playerMode = moveKind;
            prevPlayerMode = oldMode;
            D_802365BC();
        }
        return 1;
    case 9:
        if (playerSpeedScale < 9) {
            u16 oldMode = playerMode;
            playerMode = 8;
            prevPlayerMode = oldMode;
            D_802365BC();
            recordHitScore(0, 6);
        }
        return 1;
    case 10:
        if (playerSpeedScale >= -8) {
            u16 oldMode = playerMode;
            playerMode = 8;
            prevPlayerMode = oldMode;
            D_802365BC();
            recordHitScore(0, 6);
        }
        return 1;
    default:
        return 0;
    }
}

