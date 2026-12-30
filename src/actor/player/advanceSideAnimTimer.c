#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void startPlayerAnim(s32);
extern s32 playerTimerStart;
extern u8 playerSideFlag;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s32 playerTimerLimit;
extern u16 prevPlayerMode;
extern void (*playerModeCallback)(void);

/* Plays the side anim and advances the anchor's timer; when it runs past the limit, clamps it and switches the player to mode 0x2B. */ void advanceSideAnimTimer(void) {
    s32 elapsed;
    s32 startTime;
    s32 limit;
    void *anchorNode;
    u16 prevMode;

    if (playerSideFlag == 0) {
        startPlayerAnim(0x81);
    } else {
        startPlayerAnim(0x82);
    }
    anchorNode = playerAnchorNode;
    startTime = playerTimerStart;
    elapsed = *((s32 *)(((s8 *)anchorNode) + 0xC)) + 0x70;
    limit = playerTimerLimit;
    *((s32 *)(((s8 *)anchorNode) + 0xC)) = elapsed;
    if ((elapsed - startTime) >= limit) {
        *((s32 *)(((s8 *)anchorNode) + 0xC)) = startTime + limit;
        prevMode = playerMode;
        playerMode = 0x2B;
        prevPlayerMode = prevMode;
        playerModeCallback();
    }
}

