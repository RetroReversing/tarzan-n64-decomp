#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 getSegmentEntries();
s32 isObjBoxOverlapping(s32, void *, s32, void *);

/* Searches two segment entry lists for a pair. Finds the first source entry whose flags (bits 30-31 clear) match srcMask, then tries each destination entry with dstMask through isObjBoxOverlapping. Returns 1 when one of those calls succeeds, else 0. */ s32 findMatchingSegmentPair(s32 dstSegment, s32 dstMask, s32 srcSegment, s32 srcMask) {
    void *srcEntry;
    void *dstEntry;
    s32 count;
    s32 idx;
    s32 flags;

    dstEntry = NULL;
    srcEntry = NULL;
    count = getSegmentEntries(srcSegment, &srcEntry);
    if (count != 0) {
        for (idx = 0; idx < count; idx++) {
            flags = *(s32 *)((u8 *)srcEntry + 0xC);
            if ((flags & 0xC0000000) == 0 && (flags & srcMask) != 0) {
                goto phase2;
            }
            srcEntry = (u8 *)srcEntry + 0x10;
        }
    }
    return 0;

phase2:
    count = getSegmentEntries(dstSegment, &dstEntry);
    if (count != 0) {
        for (idx = 0; idx < count; idx++) {
            flags = *(s32 *)((u8 *)dstEntry + 0xC);
            if ((flags & 0xC0000000) == 0 && (flags & dstMask) != 0) {
                if (isObjBoxOverlapping(dstSegment, dstEntry, srcSegment, srcEntry) != 0) {
                    return 1;
                }
            }
            dstEntry = (u8 *)dstEntry + 0x10;
        }
    }
    return 0;
}

