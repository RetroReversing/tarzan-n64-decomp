#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 getSegmentEntries();
s32 getNodeWorldPos(void *, s32, void *);
s32 pointNearRotatedBox(void *, void *, void *, void *, void *, void *);
s32 intSqrt(s32);

/* Pushes pos away from a nearby node in the node's contact list (dist-based falloff, 0x80 radius), returning 1 when it moved it and 0 when no contact applied. */ s32 nudgeOutOfContact(void *node, s32 arg1, void *otherNode, s32 flagMask, void *pos) {
    void *matchEntry;
    void *entry;
    s32 count;
    s32 i;
    s32 flags;

    entry = NULL;
    matchEntry = NULL;
    count = getSegmentEntries(otherNode, &matchEntry);
    if (count != 0) {
        for (i = 0; i < count; i++) {
            flags = *(s32 *)((u8 *)matchEntry + 0xC);
            if ((flags & 0xC0000000) == 0 && (flags & flagMask) != 0) {
                goto phase2;
            }
            matchEntry = (u8 *)matchEntry + 0x10;
        }
    }
    return 0;

phase2:
    count = getSegmentEntries(node, &entry);
    if (count != 0) {
        for (i = 0; i < count; i++) {
            if ((*(s32 *)((u8 *)entry + 0xC) & 0xC0000000) == 0x80000000) {
                s32 worldPos[3];
                s16 offset[3];
                s32 dist;
                if (getNodeWorldPos(node, 0x4000, worldPos) != 0) {
                    dist = pointNearRotatedBox(node, entry, otherNode, matchEntry, offset, worldPos);
                } else {
                    dist = pointNearRotatedBox(node, entry, otherNode, matchEntry, offset, pos);
                }
                if (dist != -1) {
                    dist = intSqrt(dist) >> 6;
                    if ((u32)(dist - 1) < 0x7F) {
                        s32 falloff = 0x80 - dist;
                        *(s32 *)((u8 *)pos + 0) += (falloff * offset[0]) >> 10;
                        *(s32 *)((u8 *)pos + 8) += (falloff * offset[2]) >> 10;
                    }
                    return 1;
                }
            }
            entry = (u8 *)entry + 0x10;
        }
    }
    return 0;
}

