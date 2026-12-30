#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern s16 *playerAnchorNode;

/* Clears the player anchor's hold timer and the node it points at, and sets the anchor move step to 0x20. */ void resetPlayerAnchor(void) {
    anchorHoldTimer = 0;
    anchorMoveStep = 0x20;
    *playerAnchorNode = 0;
}
