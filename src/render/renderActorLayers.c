#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void drawActorTree(void *);
void releaseStaleEntries(u8 *, s32);
void setupEntryViewport(void *, s32, s32, void *, s32);
void updateOrbitEffectRing(void *);

extern s32 D_80171EDC;
extern s32 D_801720F4;
extern s32 D_80086664;
extern void *activeViewDesc;
extern u8 D_801676F0[];
extern u8 D_80167714[];
extern u8 D_801684C0[];
extern u8 D_80168A94[];
extern u8 D_8016B8C0[];
extern u8 D_8016DC60[];

/* Draws the actor layers for the current view: releases stale entries, draws the actor trees for the active slot range, and sets up each viewport pass (split-screen or single view). */ void renderActorLayers(void) {
    s32 viewOffset[2];
    s32 slotIndex;
    u8 *actorSlot;

    D_80086664 = 0x384;
    releaseStaleEntries(D_801676F0, -1);
    releaseStaleEntries(D_80167714, -1);
    switch (D_801720F4) {
    case 6:
    case 8:
        for (actorSlot = D_8016B8C0 + 0x12 * 0x144, slotIndex = 0x12; slotIndex < 0x18; slotIndex++, actorSlot += 0x144) {
            drawActorTree(actorSlot);
        }
        setupEntryViewport(D_80168A94, (s32)D_801684C0, 6, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        break;
    default:
        viewOffset[0] = 0;
        viewOffset[1] = 0;
        for (actorSlot = D_8016B8C0, slotIndex = 0; slotIndex < 0x1C; slotIndex++, actorSlot += 0x144) {
            drawActorTree(actorSlot);
        }
        updateOrbitEffectRing(D_8016DC60);
        viewOffset[1] = -8;
        if (D_80171EDC != 0) {
            setupEntryViewport(D_80168A94, (s32)viewOffset, 2, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
            setupEntryViewport(D_80168A94, (s32)viewOffset, 4, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        } else {
            setupEntryViewport(D_80168A94, (s32)viewOffset, 1, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
            setupEntryViewport(D_80168A94, (s32)viewOffset, 3, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        }
        setupEntryViewport(D_80168A94, (s32)viewOffset, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        break;
    }
    releaseStaleEntries(D_80168A94, 2);
    releaseStaleEntries(D_80167714, 2);
}

