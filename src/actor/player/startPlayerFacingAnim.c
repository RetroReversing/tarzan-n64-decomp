#include "common_code_80232018_B42F8.h"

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
