#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u8 coinCount;
extern s32 scoreTallyState;
extern s32 tallySprite;

/* Adds a coin, capped at 99. While the coin tally sprite is on screen, it only flags the tally to update. */ void collectCoin(void) {
    u8 *countPtr;
    s8 count;

    if (tallySprite != 0) {
        scoreTallyState = 1;
        return;
    }
    countPtr = &coinCount;
    *countPtr = *countPtr + 1;
    count = *countPtr;
    if (count >= 0x64) {
        *countPtr = 0x63;
    }
}

