#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt(s32, s32, s32);
void setPlayerMode(s32);
extern s32 playerNode;
extern s16 pendingPlayerEvent;

/* If a player event is pending, clears it, plays its sound at the player position,
 * switches the player to mode 0x37, and returns 1. Otherwise returns 0. */
s32 tryPendingPlayerEvent(void) {
    if (pendingPlayerEvent != 0) {
        pendingPlayerEvent = 0;
        playSfxAt(0x1A0, 0, playerNode + 0x14);
        setPlayerMode(0x37);
        return 1;
    }
    return 0;
}

