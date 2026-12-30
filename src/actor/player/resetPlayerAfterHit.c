#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
extern void playSfxAt(s32, s32, void *);
extern void recordHitScore(s32, s32);
extern void advanceAnimScript(s32);
extern s32 gCheatFlags;
extern void *playerMeter;
extern s16 playerAnimId;
extern void *playerNode;
extern void *playerAnimScript;
extern s16 D_80192278;
extern s32 D_8024EB70;

/* Resets the player after a hit: sets the meter, plays sound 0x1B4 from the player node, clears the node's flag and the 0x4 bit of gCheatFlags, records the 0x200 score, sets timer 15 and anim 4, then restarts the anim script. */
void resetPlayerAfterHit(void) {
    s32 *p;

    ((s32 *) playerMeter)[0x1C / 4] = 0x19;
    playSfxAt(0x1B4, 0, (char *) playerNode + 0x14);
    ((s8 *) playerNode)[0x74] = 0;
    p = &gCheatFlags;
    *p &= ~4;
    recordHitScore(0, 0x200);
    D_80192278 = 0xF;
    playerAnimId = 4;
    ((s32 *) playerAnimScript)[0xC / 4] = D_8024EB70;
    ((s16 *) playerAnimScript)[0x14 / 2] = -1;
    ((s16 *) playerAnimScript)[0x16 / 2] = -1;
    advanceAnimScript(D_8024EB70);
}

