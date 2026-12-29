#include "common_code_80232018_B42F8.h"

extern void startPlayerAnim(s32);
extern u8 playerSideFlag;

/* Sets the player animation to 82 or 86, depending on the flag in playerSideFlag. */ void setPlayerAnimByFlag(void) {
    if (playerSideFlag == 0) {
        startPlayerAnim(82);
    } else {
        startPlayerAnim(86);
    }
}
