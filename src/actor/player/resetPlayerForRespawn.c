#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern s32 clearPlayerHurtFlag(void);
extern s32 resetRespawnCheckpointState(void);
extern s32 playPlayerAnim(s32);
extern s32 updatePlayerFollower(void);
extern void *playerMeter;
extern void *playerNode;
extern s16 D_802494A0[];
extern s16 checkpointIndex;

/* Resets the player after a respawn: plays the respawn animation, clears the meter's counter at +0x10, sets the
 * player's mode byte (+0x75) to 0xFF, inverts it when the current checkpoint's entry in D_802494A0 is zero, and
 * then updates the follower. */
void resetPlayerForRespawn(void) {
    resetRespawnCheckpointState();
    playPlayerAnim(0x9C);
    clearPlayerHurtFlag();
    ((s32 *)playerMeter)[4] = 0;
    ((u8 *)playerNode)[0x75] = 0xFF;
    if (D_802494A0[checkpointIndex] == 0) {
        ((u8 *)playerNode)[0x75] = ~((u8 *)playerNode)[0x75];
    }
    updatePlayerFollower();
}

