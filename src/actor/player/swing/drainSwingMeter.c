#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x20];
    s32 cur;
    s32 dec;
    s32 unk28;
    s32 min;
} Meter2;
extern Meter2 *playerMeter;
extern u8 *playerAnchorNode;

/* Drains the swing meter by its decrement (clamped at its minimum), subtracts the remaining value from the anchor node's field at +0x0C, and returns 1 when the meter is empty. */ s32 drainSwingMeter(void) {
    s32 meterEmpty = 0;
    playerMeter->cur -= playerMeter->dec;
    if (playerMeter->cur < playerMeter->min) {
        playerMeter->cur = playerMeter->min;
    }
    if (playerMeter->cur <= 0) {
        meterEmpty = 1;
    }
    *(s32 *)(playerAnchorNode + 0x0C) -= playerMeter->cur;
    return meterEmpty;
}

