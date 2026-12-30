#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 chargeActive;
extern s32 chargeFrames;
extern s32 playerNode;
extern u16 playerStatusFlags;

void func_80234498_code_80232008(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (chargeActive != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        chargeFrames = 0;
        chargeActive = 0;
    }
}
