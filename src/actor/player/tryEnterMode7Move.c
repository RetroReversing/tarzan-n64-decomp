#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365B4)(void);
extern void recordHitScore(s32, s32);

/* Tries to enter mode 7 for the given move kind. Each kind has its own speed-scale test. Returns 1 for a
 * handled kind (whether or not mode 7 was entered), and 0 for an unknown kind. */
s32 tryEnterMode7Move(s32 moveKind) {
    switch (moveKind) {
    case 1:
        recordHitScore(0, 4);
        {
            u16 oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            D_802365B4();
        }
        return 1;
    case 2:
        if (playerSpeedScale < 9) {
            u16 oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 3:
        if ((u32)(playerSpeedScale + 8) < 0x11U) {
            u16 oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 4:
        if (playerSpeedScale >= 8) {
            u16 oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    default:
        return 0;
    }
}

