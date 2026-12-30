#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
/* identical to attachCameraBlockToTag200 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findComponentByTag();
s32 createCameraDataBlock();

/* Finds the owner's component tagged 0x200 and, if there is one, creates a camera data block from it. */ void createCameraDataFromOwner(s32 owner) {
    s32 cameraComp;

    cameraComp = findComponentByTag(owner, 0x200);
    if (cameraComp != 0) {
        createCameraDataBlock(cameraComp);
    }
}

