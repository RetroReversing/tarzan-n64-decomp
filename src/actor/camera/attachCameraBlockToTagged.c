#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to attachCameraBlockToTag200 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findComponentByTag();
s32 createCameraDataBlock();

/* Finds the owner's component tagged 0x200 and, if there is one, attaches a camera data block to it. */ /* Finds the owner's component tagged 0x200 and, if there is one, attaches a camera data block to it. */ void attachCameraBlockToTagged(s32 owner) {
    s32 taggedComponent;

    taggedComponent = findComponentByTag(owner, 0x200);
    if (taggedComponent != 0) {
        createCameraDataBlock(taggedComponent);
    }
}

