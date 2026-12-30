#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 chargeActive;
extern s32 chargeFrames;
extern s32 buttonsHeld;
extern s32 playerNode;
extern u16 playerStatusFlags;

/* Handles the charge button while the player is not in status 0x2000: pressing it starts the charge (sound 0xC6, chargeFrames = 60, chargeActive = 1) and returns 1; releasing after a charge plays sound 0xC5. Returns 0 otherwise. */ s32 updatePlayerChargeInput(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (buttonsHeld & 0x400000) {
            if ((chargeActive == 0) && (chargeFrames == 0)) {
                playSfxAt(0xC6, playerNode + 0x104, playerNode + 0x14);
                chargeFrames = 0x3C;
                chargeActive = 1;
                return 1;
            }
            return 0;
        }
        if (chargeActive != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        chargeFrames = 0;
        chargeActive = 0;
    }
    return 0;
}
