#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 playerChargeActive;
extern s32 playerChargeFrames;
extern s32 buttonsHeld;
extern s32 playerNode;
extern u16 playerStatusFlags;

/* Handles the charge button while the player is not in status 0x2000: pressing it starts the charge (sound 0xC6, playerChargeFrames = 60, playerChargeActive = 1) and returns 1; releasing after a charge plays sound 0xC5. Returns 0 otherwise. */ s32 updatePlayerChargeInput(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (buttonsHeld & 0x400000) {
            if ((playerChargeActive == 0) && (playerChargeFrames == 0)) {
                playSfxAt(0xC6, playerNode + 0x104, playerNode + 0x14);
                playerChargeFrames = 0x3C;
                playerChargeActive = 1;
                return 1;
            }
            return 0;
        }
        if (playerChargeActive != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        playerChargeFrames = 0;
        playerChargeActive = 0;
    }
    return 0;
}

