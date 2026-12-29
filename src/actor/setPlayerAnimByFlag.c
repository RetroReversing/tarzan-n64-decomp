#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void startPlayerAnim(s32);
extern u8 playerSideFlag;

/* Sets the player animation to 82 or 86, depending on the flag in playerSideFlag. */ void setPlayerAnimByFlag(void) {
    if (playerSideFlag == 0) {
        startPlayerAnim(82);
    } else {
        startPlayerAnim(86);
    }
}

