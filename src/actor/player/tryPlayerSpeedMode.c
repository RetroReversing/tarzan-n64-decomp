#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80237554_code_80232018_B42F8(void);
extern s32 playerSpeedScale;

/* For modes 5, 6 and 7, runs func_80237554 when playerSpeedScale is in that mode's range and returns 1; returns 0 for other modes. */ s32 tryPlayerSpeedMode(s32 mode) {
    switch (mode) {
        case 5:
            if (playerSpeedScale < 3) {
                func_80237554_code_80232018_B42F8();
            }
            return 1;
        case 6:
            if (playerSpeedScale >= -2 && playerSpeedScale <= 2) {
                func_80237554_code_80232018_B42F8();
            }
            return 1;
        case 7:
            if (playerSpeedScale >= -2) {
                func_80237554_code_80232018_B42F8();
            }
            return 1;
        default:
            return 0;
    }
}

