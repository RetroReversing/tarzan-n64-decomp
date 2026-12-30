#include "common_code_80232018_B42F8.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 *playerAnchorNode;
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;

/* Starts an anchor move: sets the move step to 0x20, clears the hold timer and writes 0x84 to the player's anchor node. */ void beginAnchorMove(void) {
    anchorMoveStep = 0x20;
    anchorHoldTimer = 0;
    *playerAnchorNode = 0x84;
}
