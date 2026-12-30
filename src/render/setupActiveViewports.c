#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void refreshViewEntryAndRelease(void *);
void setupEntryViewport(void *, s32, s32, void *, s32);
extern s32 D_801687E4;
extern void *activeViewDesc;
extern u8 D_801684C0[];
extern u8 D_801684F0[];

/* Runs the shared setup for the active view, then sets up its viewport entry at slot 0 and, unless the view flag is 1, a second entry at slot 6. */
void setupActiveViewports(void *arg0) {
    refreshViewEntryAndRelease(arg0);
    setupEntryViewport(D_801684F0, (s32) D_801684C0, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    if (D_801687E4 != 1) {
        setupEntryViewport(D_801684F0, (s32) D_801684C0, 6, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    }
}
