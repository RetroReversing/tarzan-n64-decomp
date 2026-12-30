#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
extern void *activeViewDesc;
extern s8 blendFlags;
extern void *blendSourcePtr;
extern s32 blendWeight;
extern u8 initChildFromParent[];
extern s16 screenFadeTimer;
extern u8 updatePathSegmentProgress[];

typedef struct {
    s32 w[4];
} Copy16;

/* Releases the owner's child object through its release callback, sets up the screen blend, draws the owner's viewport entry if it has one, then releases stale entries in its table. */
void teardownBlendedEntry(void *owner) {
    Copy16 blendParams;
    s32 (*callback)(void *);
    void *child;
    void *table;

    child = *(void **)((s8 *)owner + 8);
    if (child != NULL) {
        callback = *(s32 (**)(void *))((s8 *)child + 0x20);
        if (callback != NULL) {
            callback(child);
        }
    }
    blendParams = *(Copy16 *)(initChildFromParent + 0x60);
    blendSourcePtr = &blendParams;
    blendFlags = 0;
    blendWeight = 0x1000 - screenFadeTimer;
    table = *(void **)((s8 *)owner + 0);
    if (*(s32 *)((s8 *)table + 0x14) != 0) {
        if (*(s32 *)((s8 *)owner + 4) != -1) {
            setupEntryViewport((s8 *)table + 4, (s32)(updatePathSegmentProgress + 0x58), *(s32 *)((s8 *)owner + 4), (s8 *)(*(void **)((s8 *)activeViewDesc + 0x1C)) + 0x40, 0);
        }
        releaseStaleEntries((s8 *)(*(void **)((s8 *)owner + 0)) + 4, 1);
    }
}

