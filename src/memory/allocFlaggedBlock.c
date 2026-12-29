#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocOwnedBlock();

/* Allocates a 0x2C-byte node for owner, typed 0x20000, and sets that flag on the owner when it succeeds. */ s32 allocFlaggedBlock(s32 *owner) {
    s32 block;

    block = allocOwnedBlock(owner, 0x2C, 0x20000, 0);
    if (block != 0) {
        *owner |= 0x20000;
    }
    return block;
}

