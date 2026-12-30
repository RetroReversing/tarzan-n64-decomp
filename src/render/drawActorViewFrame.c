#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void drawActorTree(void *);
void updateFollowCameraEffects(void);
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
s32 func_80161D9C_code_80161D9C(s32);

extern s8 bonusTickCounter;
extern void *activeViewDesc;
extern u8 D_801676F0[];
extern u8 D_80167714[];
extern u8 D_8016B770[];
extern u8 D_80168A94[];

/* Draws one actor view: sets up the entry viewport from the active view descriptor, draws the actor tree, then releases the stale entries of the first and second display lists. The third list is only released while bonusTickCounter is non-negative. */ void drawActorViewFrame(void) {
    s32 viewRect[2];

    viewRect[0] = 0;
    viewRect[1] = 0;
    updateFollowCameraEffects();
    func_80161D9C_code_80161D9C(0);
    setupEntryViewport(D_801676F0, (s32) viewRect, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    drawActorTree(D_8016B770);
    releaseStaleEntries(D_80167714, 2);
    releaseStaleEntries(D_801676F0, 2);
    if (bonusTickCounter >= 0) {
        releaseStaleEntries(D_80168A94, 2);
    }
}

