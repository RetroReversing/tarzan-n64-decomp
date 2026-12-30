#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u16 playerStatusFlags;
extern s32 playerMeterState;

/* Returns 1 when the player can collect an item: no status bits in 0xF000 are set and the meter is empty. The actor argument is unused. */
s32 canPlayerCollect(void *actor) {
    if (playerStatusFlags & 0xF000) {
ret0:
        return 0;
    }
    if (playerMeterState == 0) {
        return 1;
    }
    goto ret0;
}

