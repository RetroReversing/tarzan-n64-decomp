#include "common_code_801C0380_0F00F8.h"

/* identical to attachCameraBlockToTag200 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findComponentByTag();
s32 createCameraDataBlock();

/* Finds the owner's component tagged 0x200 and, if there is one, attaches a camera data block to it. */ void attachCameraBlockToTagged(s32 owner) {
    s32 component;

    component = findComponentByTag(owner, 0x200);
    if (component != 0) {
        createCameraDataBlock(component);
    }
}
