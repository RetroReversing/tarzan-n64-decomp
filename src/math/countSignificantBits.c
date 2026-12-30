#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the number of bits needed to represent value (position of the highest set bit, plus one). Returns 0 for 0. */ s32 countSignificantBits(u32 value) {
    s32 bitCount;
    u32 shifted;

    shifted = value;
    bitCount = 0;
    if (shifted != 0) {
        do {
            shifted = shifted >> 1;
            bitCount += 1;
        } while (shifted != 0);
    }
    return bitCount;
}

