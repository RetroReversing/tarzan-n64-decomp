#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 buttonsHeld;
extern void *playerMeter;
extern u16 playerMode;

/* Moves the player meter by 4 per frame while button 0x200 (lowers) or 0x100 (raises) is held, clamped to a limit of 0x20, or 0x28 in the wider-meter modes. */ /* Moves the player meter by 4 per frame while the Z or R-style button is held (0x200 lowers it, 0x100 raises it), clamped to a limit of 0x20, or 0x28 in the wider-meter modes. */ void updatePlayerMeterFromInput(void) {
    s32 limit;
    s32 value;

    limit = 0x20;
    if ((playerMode == 55 || playerMode == 56) || ((playerMode & 0xFFFF) == 0x39)) {
        limit = 0x28;
    }
    if (buttonsHeld & 0x200) {
        limit = -limit;
        value = ((s32 *)playerMeter)[4] - 4;
        ((s32 *)playerMeter)[4] = value;
        if (value < limit) {
            ((s32 *)playerMeter)[4] = limit;
        }
    } else if (buttonsHeld & 0x100) {
        value = ((s32 *)playerMeter)[4] + 4;
        ((s32 *)playerMeter)[4] = value;
        if (limit < value) {
            ((s32 *)playerMeter)[4] = limit;
        }
    }
}

