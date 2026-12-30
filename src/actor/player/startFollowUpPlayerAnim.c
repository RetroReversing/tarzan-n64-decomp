#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void startPlayerAnim(s32);
extern u16 playerAnimId;

/* Starts the follow-up animation for the player's current animation: 0x6A-0x6B go to 0x6C, 0x6C-0x6D to 0x72, 0x6E-0x6F to 0x70, and anything else to 0x72. */ void startFollowUpPlayerAnim(void) {
    s32 currentAnimId = playerAnimId;
    if (currentAnimId >= 0x6A) {
        if (currentAnimId < 0x6C) {
            startPlayerAnim(0x6C);
            return;
        }
        if (currentAnimId < 0x70) {
            if (currentAnimId < 0x6E) {
                startPlayerAnim(0x72);
                return;
            }
            startPlayerAnim(0x70);
            return;
        }
    }
    startPlayerAnim(0x72);
}

