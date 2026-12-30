#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void setPlayerAnimState(s32);
extern u16 playerAnimId;

/* Switches to the follow-up animation for the player's current animation: 0x67-0x68 go to 0x69, 0x6B-0x6C to 0x6D, anything else to 0x6F. */ void startSecondaryPlayerAnim(void) {
    switch (playerAnimId) {
    case 0x67:
    case 0x68:
        setPlayerAnimState(0x69);
        break;
    case 0x6B:
    case 0x6C:
        setPlayerAnimState(0x6D);
        break;
    default:
        setPlayerAnimState(0x6F);
        break;
    }
}

