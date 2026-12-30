#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void setupEntryViewport(void *, s32, s32, void *, s32);
void waitForViewGfxIfActive(void);

extern s32 D_80168714[];
extern s32 selectedSlot;
extern void *activeViewDesc;
extern u8 D_8016858C[];
extern u8 D_801685B0[];

/* Waits for the view graphics, then if an entry is selected sets up three viewports on the active view: the base viewport, the selected slot's viewport, and the base viewport again. */ void setupSelectedEntryViewports(void) {
    s32 viewState[2];

    viewState[0] = 0;
    viewState[1] = 0;
    waitForViewGfxIfActive();
    if (selectedSlot >= 0) {
        setupEntryViewport(D_8016858C, (s32) viewState, 1, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_801685B0 + (selectedSlot * 0x24), (s32) viewState, D_80168714[selectedSlot], *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_8016858C, (s32) viewState, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    }
}

