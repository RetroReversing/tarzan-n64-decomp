#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void startPlayerAnim(s32);
extern char *playerMeter;
extern char *playerNode;
extern u16 prevPlayerMode;

/* Starts anim 10 if the previous player mode was 1, otherwise anim 9; then flips the flag byte at node+0x75 and clears the meter's +0x1C value. */ void restartPlayerAnimForPrevMode(void) {
    if (prevPlayerMode == 1) {
        startPlayerAnim(10);
    } else {
        startPlayerAnim(9);
    }
    *(u8 *)(playerNode + 0x75) = ~*(u8 *)(playerNode + 0x75);
    *(s32 *)(playerMeter + 0x1C) = 0;
}

