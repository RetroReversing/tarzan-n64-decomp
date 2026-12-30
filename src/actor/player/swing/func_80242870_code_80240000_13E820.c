#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x10];
    s32 cur;
    s32 inc;
    s32 dec;
    s32 target;
} Meter;
extern Meter *playerMeter;

/* Moves playerMeter->cur one step toward playerMeter->target: subtracts dec when above, adds inc when below, and snaps to the target when it passes it. */ void func_80242870_code_80240000_13E820(void) {
    if (playerMeter->cur != playerMeter->target) {
        if (playerMeter->cur > playerMeter->target) {
            playerMeter->cur -= playerMeter->dec;
            if (playerMeter->cur <= playerMeter->target) {
                playerMeter->cur = playerMeter->target;
            }
        } else {
            playerMeter->cur += playerMeter->inc;
            if (playerMeter->cur >= playerMeter->target) {
                playerMeter->cur = playerMeter->target;
            }
        }
    }
}

