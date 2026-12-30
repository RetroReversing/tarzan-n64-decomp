#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *spawnComponent(void *, s32, s32);
void *findComponentByTag(void *, s32);
s32 encodeObjectRef(void *);
void func_8001A114(void *, s32);
void findEntryAndTransformOffset(void *, s32, void *);
void addToListHead(void *, void *);
extern char cameraFollowList[];
typedef struct { s32 x, y, z; } Vec;
typedef struct { char pad0[0x20]; Vec pos; } Src;
typedef struct { char pad0[0x18]; Src *m18; } Item;
typedef struct { char pad0[0xC]; s32 mC; Vec pos; } Ret;

/* Spawns a tracking component on the actor. If the actor has a component tagged 0x200, the
 * new component takes that target's position, and the target's command id is adjusted when
 * it is in one of the two ranges handled below. */
void spawnTrackingComponent(void *owner) {
    Ret *trackingComp;
    Item *targetComp;
    Vec *pos;
    s32 cmdId;

    trackingComp = spawnComponent(owner, 0x1C, 0x10000000);
    if (trackingComp != 0) {
        trackingComp->mC = 0;
        targetComp = findComponentByTag(owner, 0x200);
        if (targetComp != 0) {
            trackingComp->mC = 0;
            trackingComp->pos = targetComp->m18->pos;
            pos = &trackingComp->pos;
            cmdId = encodeObjectRef(targetComp->m18);
            if ((u32)(cmdId - 0x200F) < 2) {
                func_8001A114(targetComp->m18, 0x200A);
            }
            if ((u32)(cmdId - 0x2008) < 2) {
                func_8001A114(targetComp->m18, 0x2007);
            }
            findEntryAndTransformOffset(targetComp->m18, 1, pos);
            addToListHead(cameraFollowList, owner);
        }
    }
}
