#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 D_801900F4;
extern s32 D_80190754;
extern s32 D_80190810;
extern s32 D_80190820;
extern s32 D_80190828;
extern s32 D_80190D20;
extern s16 D_80190D2E;
extern s16 D_80190D32;
extern s32 D_80190D58;
extern s16 D_80190D66;
extern s16 D_80190D6A;

/* Per-frame HUD meter update. While the meter is active, moves its displayed value 2 units per frame toward the target value, which is scaled from D_80190754 / D_801900F4, then writes the two meter sprite positions and the fixed 0x40 / 0x80 values. When inactive, it clears D_80190D20 and D_80190D58. */ void updateSmoothedHudMeter(void) {
    s32 targetValue;
    s32 offset;
    s32 maxOffset;

    if (D_80190820 != 0) {
        D_80190810 = (D_80190754 << 7) / D_801900F4;
        targetValue = D_80190810;
        if (D_80190828 < targetValue) {
            D_80190828 += 2;
            if (D_80190828 > targetValue) {
                D_80190828 = targetValue;
            }
        }
        if (D_80190828 > targetValue) {
            D_80190828 -= 2;
            if (D_80190828 < targetValue) {
                D_80190828 = targetValue;
            }
        }
        if (D_80190828 <= 0) {
            D_80190828 = 0;
        }
        offset = D_80190828;
        maxOffset = 0x80;
        if (offset > maxOffset) {
            offset = maxOffset;
        }
        offset = maxOffset - offset;
        D_80190D2E = offset + 0x40;
        D_80190D32 = 0x80 - offset;
        D_80190D66 = 0x40;
        D_80190D6A = offset;
    } else {
        D_80190D20 = 0;
        D_80190D58 = 0;
    }
}

