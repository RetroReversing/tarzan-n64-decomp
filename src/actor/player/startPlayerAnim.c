#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to setPlayerAnimState (matched), with its names changed by decompdecomp */
extern u16 collectedFlags;
extern s16 playerAnimId;
extern void *playerNode;
extern void *playerAnimScript;
extern s32 D_8023CA50;

void advanceAnimScript(void);

/* Starts player animation animId: sets the player's 0x70 flag from collectedFlags bit 0x10, loads the anim's table entry into the anim script and resets its two counters. */ void startPlayerAnim(s32 animId) {
    if (collectedFlags & 0x10) {
        *(s32 *)((char *)playerNode + 0x70) = 1;
    } else {
        *(s32 *)((char *)playerNode + 0x70) = 0;
    }
    playerAnimId = animId;
    *(s32 *)((char *)playerAnimScript + 0xC) = (&D_8023CA50)[animId];
    *(s16 *)((char *)playerAnimScript + 0x14) = -1;
    *(s16 *)((char *)playerAnimScript + 0x16) = -1;
    advanceAnimScript();
}

