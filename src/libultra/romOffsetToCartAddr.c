#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts a cartridge ROM offset into its uncached address in the cart domain (0xB0000000 base). */ s32 romOffsetToCartAddr(s32 romOffset) {
    return (romOffset & 0x0FFFFFFF) | 0xB0000000;
}

