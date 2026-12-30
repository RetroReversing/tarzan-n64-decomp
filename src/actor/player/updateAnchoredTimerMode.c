#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void func_802334C0_code_80232018_B42F8(void);
void updateActorMotion(s32);
extern s32 buttonsHeld;
extern s32 playerTimerStart;
extern u16 playerMode;
extern void *playerAnchorNode;
extern s32 playerTimerLimit;
extern u16 prevPlayerMode;
extern void (*playerModeCallback)(void);

/* Advances the anchored mode's timer; when the timer runs out or Down is released, switches the player to mode 0x2B and calls playerModeCallback. */ void updateAnchoredTimerMode(void) {
    s32 elapsed;
    s32 startTime;
    s32 limit;
    void *anchorNode;

    func_802334C0_code_80232018_B42F8();
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        anchorNode = playerAnchorNode;
        startTime = playerTimerStart;
        elapsed = *((s32 *)(((s8 *)anchorNode) + 0xC)) + 0x70;
        limit = playerTimerLimit;
        *((s32 *)(((s8 *)anchorNode) + 0xC)) = elapsed;
        if ((elapsed - startTime) >= limit) {
            *((s32 *)(((s8 *)anchorNode) + 0xC)) = startTime + limit;
            prevPlayerMode = playerMode;
            playerMode = 0x2B;
            playerModeCallback();
        } else if (!(buttonsHeld & 0x400)) {
            prevPlayerMode = playerMode;
            playerMode = 0x2B;
            playerModeCallback();
        }
    }
}

