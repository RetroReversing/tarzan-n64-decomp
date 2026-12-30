#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern char *playerMeter;
extern char *playerNode;
extern u16 prevPlayerMode;

/* Sets anim 0xB if the previous player mode was 1, otherwise 0xA. Then flips the player's toggle byte and clears the meter's field at 0x1C. */ void toggleFlagAndResetMeter(void) {
    if (prevPlayerMode == 1) {
        setPlayerAnimState(0xB);
    } else {
        setPlayerAnimState(0xA);
    }
    *(u8 *)(playerNode + 0x75) = ~*(u8 *)(playerNode + 0x75);
    *(s32 *)(playerMeter + 0x1C) = 0;
}

