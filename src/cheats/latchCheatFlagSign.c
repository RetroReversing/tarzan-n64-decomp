#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCheatFlags;

/* If gCheatFlags is negative (sign bit set), also set the cheat bits 0x80010000. */ void latchCheatFlagSign(void) {
    s32 *flags;
    flags = &gCheatFlags;
    if ((*flags) < 0) {
        (*flags) |= 0x80010000;
    }
}

