#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 rumbleFramesLeft[];
extern u8 rumbleElapsed[];
extern u8 rumblePakRetryCooldown[];
extern u8 rumblePakReady[];
extern u8 rumbleFlags[];

/* Clears frame, elapsed and retry counters for each controller whose Rumble Pak is ready, and marks it as flagged. */ void resetRumbleState(void) {
    u8 pakIndex;

    for (pakIndex = 0; pakIndex < 4; pakIndex++) {
        if (rumblePakReady[pakIndex] != 0) {
            *(u16 *)(rumbleFramesLeft + pakIndex * 2) = 0;
            *(u16 *)(rumbleElapsed + pakIndex * 2) = 0;
            *(u16 *)(rumblePakRetryCooldown + pakIndex * 2) = 0;
            rumbleFlags[pakIndex] = 2;
        }
    }
}

