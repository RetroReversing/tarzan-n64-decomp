#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct DialogStep {
    s32 id;
    u8 pad[0x74];
} DialogStep;

extern DialogStep dialogStepTable[];

/* Returns the bonus progress percentage: adds up the score byte at +0x1C of each step's entry, stopping at the first entry whose done bit (bit 7 of +0x1D) is clear, then divides by the 13 steps. A nonzero total never rounds down to 0. */
s32 getBonusProgressPercent(s32 base) {
    s32 i;
    s32 sum = 0;
    s32 percent;

    for (i = 0; i < 13; i++) {
        u8 *entry = (u8 *)(base + dialogStepTable[i].id * 2);
        if ((entry[0x1D] >> 7) == 0) {
            break;
        }
        sum += entry[0x1C];
    }
    percent = sum / 13;
    if (percent == 0) {
        if (sum != 0) {
            percent = 1;
        }
    }
    return percent;
}

