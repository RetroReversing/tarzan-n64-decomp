#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 rumbleFramesLeft[];
extern u8 rumbleElapsed[];
extern u8 pakRetryCooldown[];
extern u8 rumblePakReady[];
extern u8 rumbleFlags[];

/* Clears frame, elapsed and retry counters for each controller whose Rumble Pak is ready, and marks it as flagged. */ void resetRumbleState(void) {
    u8 pakIndex;

    for (pakIndex = 0; pakIndex < 4; pakIndex++) {
        if (rumblePakReady[pakIndex] != 0) {
            *(u16 *)(rumbleFramesLeft + pakIndex * 2) = 0;
            *(u16 *)(rumbleElapsed + pakIndex * 2) = 0;
            *(u16 *)(pakRetryCooldown + pakIndex * 2) = 0;
            rumbleFlags[pakIndex] = 2;
        }
    }
}

