#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern s16 *playerAnchorNode;

/* Releases the player's anchor grab: clears the hold timer, sets the anchor move step to 0x20, and zeroes the anchor node's first halfword. */ void releaseAnchorHold(void) {
    anchorHoldTimer = 0;
    anchorMoveStep = 0x20;
    *playerAnchorNode = 0;
}

