#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 getSegmentEntries();
s32 sphereVsRotatedBox(s32, void *, s32, void *, s32, s32);

/* Finds a source record matching srcKey/srcMask, then a target record matching targetKey/targetMask, and runs the pair collision test when both are found. */ s32 checkSegmentPairCollision(s32 targetKey, s32 targetMask, s32 srcKey, s32 srcMask, s32 outcode, s32 pushOut) {
    void *srcRec;
    void *dstRec;
    s32 srcCount;
    s32 dstCount;
    s32 i;
    s32 flags;

    dstRec = NULL;
    srcRec = NULL;
    srcCount = getSegmentEntries(srcKey, &srcRec);
    if (srcCount != 0) {
        for (i = 0; i < srcCount; i++) {
            flags = *(s32 *)((u8 *)srcRec + 0xC);
            if ((flags & 0xC0000000) != 0 || (flags & srcMask) == 0) {
                srcRec = (u8 *)srcRec + 0x10;
                continue;
            }
            goto phase2;
        }
    }
    return 0;

phase2:
    dstCount = getSegmentEntries(targetKey, &dstRec);
    if (dstCount != 0) {
        for (i = 0; i < dstCount; i++) {
            flags = *(s32 *)((u8 *)dstRec + 0xC);
            if ((flags & 0xC0000000) == 0x80000000 && (flags & targetMask) != 0) {
                return sphereVsRotatedBox(targetKey, dstRec, srcKey, srcRec, outcode, pushOut);
            }
            dstRec = (u8 *)dstRec + 0x10;
        }
    }
    return 0;
}

