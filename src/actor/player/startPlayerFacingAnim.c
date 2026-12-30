#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void startPlayerAnim(s32);
extern void *playerNode;

/* Starts animation 0x6D, or 0x71 when the player node's flag at +0x75 is clear. */
void startPlayerFacingAnim(void) {
    s32 animId;

    animId = 0x6D;
    if (*(u8 *)((char *)playerNode + 0x75) == 0) {
        animId = 0x71;
    }
    startPlayerAnim(animId);
}

