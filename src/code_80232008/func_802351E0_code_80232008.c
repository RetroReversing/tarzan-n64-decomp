#include "common.h"

extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365B4)(void);

s32 func_802351E0_code_80232008(s32 moveKind) {
    switch (moveKind) {
    case 5:
        if (playerSpeedScale < 3) {
            u16 oldMode = playerMode;
            playerMode = 0x7;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 6:
        if ((u32)(playerSpeedScale + 2) < 5U) {
            u16 oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    case 7:
        if (playerSpeedScale >= -2) {
            u16 oldMode = playerMode;
            playerMode = moveKind;
            prevPlayerMode = oldMode;
            D_802365B4();
            recordHitScore(0, 4);
        }
        return 1;
    default:
        return 0;
    }
}
