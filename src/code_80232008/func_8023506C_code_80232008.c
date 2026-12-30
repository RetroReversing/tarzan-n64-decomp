#include "common.h"

extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365B4)(void);
extern void recordHitScore(s32, s32);

s32 func_8023506C_code_80232008(s32 moveKind) {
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
