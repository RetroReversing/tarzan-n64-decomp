#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern s32 playerHitSoundHandle;

void startPlayerAnim(s32 animId);
void releaseSoundEmitterSlot(s32 *emitterSlot);
void startPadRumble(s32 padIndex, s32 duration, s8 strength);

/* Plays the player's hit reaction: starts hit animation 0x2A, releases the hit sound emitter, and rumbles pad 0 briefly. */
void startHitFeedback(void) {
    startPlayerAnim(0x2A);
    releaseSoundEmitterSlot(&playerHitSoundHandle);
    startPadRumble(0, 2, 0x10);
}

