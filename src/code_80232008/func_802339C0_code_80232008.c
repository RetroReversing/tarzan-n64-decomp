#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern s16 *playerAnchorNode;

void func_802339C0_code_80232008(void) {
    anchorHoldTimer = 0;
    anchorMoveStep = 0x20;
    *playerAnchorNode = 0;
}

