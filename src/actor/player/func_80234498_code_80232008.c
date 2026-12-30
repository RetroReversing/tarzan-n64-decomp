#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 playerChargeActive;
extern s32 playerChargeFrames;
extern s32 playerNode;
extern u16 playerStatusFlags;

/* Ends a player charge when the player status flag 0x2000 is clear: plays the release sfx if a charge was active, then resets the charge state. */ void func_80234498_code_80232008(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerChargeActive != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        playerChargeFrames = 0;
        playerChargeActive = 0;
    }
}

