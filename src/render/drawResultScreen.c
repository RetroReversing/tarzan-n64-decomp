#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void drawActorTree(void *);
void updateFollowCameraEffects(void);
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
s32 showHighScoreResult(s32);

extern void *activeViewDesc;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern u8 D_801676F0[];
extern u8 D_80167714[];
extern u8 D_8016B770[];

/* Draws the result screen: sets up the two viewports from the active view's offset, shows the high-score result while the screen fade is not finishing, draws the result actor tree, then releases the stale entries. */ void drawResultScreen(void) {
    s32 origin[2] = {0, 0};

    setupEntryViewport(D_80167714, (s32) origin, 0xB, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    updateFollowCameraEffects();
    if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0) || !(screenFadeFlags & 1)) {
        showHighScoreResult(0);
    }
    setupEntryViewport(D_801676F0, (s32) origin, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    drawActorTree(D_8016B770);
    releaseStaleEntries(D_80167714, 2);
    releaseStaleEntries(D_801676F0, 2);
}

