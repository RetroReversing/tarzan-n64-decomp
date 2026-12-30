#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 getSegmentEntries();
s32 spheresOverlap(void *, s32, void *, s32);
void mtxMulVec3(void *, void *, void *);

/* Tests whether any collision sphere of actor overlaps a sphere of other that matches layerMask; returns 1 on the first overlap, 0 otherwise. */ s32 checkActorSphereHit(void *actor, s32 unusedParam, void *other, s32 layerMask) {
    void *otherSeg;
    void *seg;
    s32 n;
    s32 i;
    s32 flags;

    seg = NULL;
    otherSeg = NULL;
    n = getSegmentEntries(other, &otherSeg);
    if (n != 0) {
        for (i = 0; i < n; i++) {
            flags = *(s32 *)((u8 *)otherSeg + 0xC);
            if ((flags & 0xC0000000) == 0x80000000 && (flags & layerMask) != 0) {
                goto phase2;
            }
            otherSeg = (u8 *)otherSeg + 0x10;
        }
    }
    return 0;

phase2:
    n = getSegmentEntries(actor, &seg);
    if (n != 0) {
        for (i = 0; i < n; i++) {
            s32 localCenter[3];
            s32 worldCenter[3];
            localCenter[0] = *(s16 *)((u8 *)seg + 0);
            localCenter[1] = *(s16 *)((u8 *)seg + 2);
            localCenter[2] = *(s16 *)((u8 *)seg + 4);
            mtxMulVec3((u8 *)actor + 0xB8, localCenter, localCenter);
            if ((*(s32 *)((u8 *)seg + 0xC) & 0xC0000000) == 0x80000000) {
                worldCenter[0] = *(s32 *)((u8 *)actor + 0x14) + localCenter[0];
                worldCenter[1] = *(s32 *)((u8 *)actor + 0x18) - localCenter[1];
                worldCenter[2] = *(s32 *)((u8 *)actor + 0x1C) + localCenter[2];
                if (spheresOverlap(worldCenter, *(s16 *)((u8 *)seg + 6), (u8 *)other + 0x14, *(s16 *)((u8 *)otherSeg + 6)) != 0) {
                    return 1;
                }
            }
            seg = (u8 *)seg + 0x10;
        }
    }
    return 0;
}

