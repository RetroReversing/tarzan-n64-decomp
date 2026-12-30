#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to resetRumbleEntryCount (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80168280;

/* Clears the rumble entry count; same code as resetRumbleEntryCount at another address. */ /* Clears the rumble entry count so the rumble Pak code starts with no entries. */ void resetRumbleEntryCountAlt(void) {
    D_80168280 = 0;
}

