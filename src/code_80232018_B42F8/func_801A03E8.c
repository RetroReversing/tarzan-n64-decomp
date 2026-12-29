#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void func_80237554_code_80232018_B42F8(void);
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_8023C8F0)(void);

s32 func_801A03E8(s32 mode) {
    switch (mode) {
        case 1:
            func_80237554_code_80232018_B42F8();
            return 1;
        case 2:
            if (playerSpeedScale < 9) {
                func_80237554_code_80232018_B42F8();
            }
            return 1;
        case 3:
            if (playerSpeedScale >= -8 && playerSpeedScale <= 8) {
                func_80237554_code_80232018_B42F8();
            }
            return 1;
        case 4:
            if (playerSpeedScale >= 8) {
                u16 prev = playerMode;
                playerMode = 0x13;
                prevPlayerMode = prev;
                D_8023C8F0();
            }
            return 1;
        default:
            return 0;
    }
}

