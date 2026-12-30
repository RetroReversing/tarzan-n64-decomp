#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern void *playerMeter;
extern u16 prevPlayerMode;

/* Chooses the player anim state from the previous mode, then resets the player meter fields for it. */ void resetPlayerMeterForMode(void) {
    s32 animState;
    s32 prevMode;

    prevMode = prevPlayerMode;
    if (prevMode == 9) {
        goto block_3;
    }
    if (prevMode < 0xA) {
        if (prevMode >= 4) {
            goto block_9;
        }
        if (prevMode < 2) {
            goto block_9;
        }
        animState = 2;
        goto block_8;
    }
    animState = 0x70;
    if (prevMode == 0x21) {
        goto block_8;
    }
    goto block_9;
block_3:
    animState = 3;
block_8:
    setPlayerAnimState(animState);
    ((s32 *)playerMeter)[0x10 / 4] = 0x30;
    goto tail;
block_9:
    setPlayerAnimState(1);
    ((s32 *)playerMeter)[0x10 / 4] = 0;
tail:
    ((s32 *)playerMeter)[0x1C / 4] = 0x40;
    ((s32 *)playerMeter)[0x14 / 4] = 6;
    ((s32 *)playerMeter)[0x18 / 4] = 6;
    ((s32 *)playerMeter)[0x20 / 4] = 0;
    ((s32 *)playerMeter)[0x2C / 4] = 0;
}

