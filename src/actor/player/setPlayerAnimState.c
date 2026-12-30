#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern u16 collectedFlags;
extern s16 playerAnimId;
extern void *playerNode;
extern void *playerAnimScript;
extern s32 D_8023C990;

void advanceAnimScript(void);

/* Sets the player's animation: flags the player node from the collected-item bit, stores the animation id and its table entry in the anim script, resets its frame counters and advances the script. */ void setPlayerAnimState(s32 animId) {
    if (collectedFlags & 0x10) {
        *(s32 *)((char *)playerNode + 0x70) = 1;
    } else {
        *(s32 *)((char *)playerNode + 0x70) = 0;
    }
    playerAnimId = animId;
    *(s32 *)((char *)playerAnimScript + 0xC) = (&D_8023C990)[animId];
    *(s16 *)((char *)playerAnimScript + 0x14) = -1;
    *(s16 *)((char *)playerAnimScript + 0x16) = -1;
    advanceAnimScript();
}

