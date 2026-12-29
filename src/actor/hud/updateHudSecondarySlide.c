#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern u16 dialHoldFlags;
extern s32 *hudSecondaryInfoPtr;
extern s32 D_801900FC;

/* Slides the HUD secondary panel 0x30 units per frame toward its open (0x110) or closed (-0x7F) position. */ void updateHudSecondarySlide(void) {
    s32 panelX;

    if (hudSecondaryInfoPtr == NULL) {
        return;
    }
    if (dialHoldFlags & 1) {
        if (hudSecondaryInfoPtr[6] < 0x110) {
            hudSecondaryInfoPtr[6] = hudSecondaryInfoPtr[6] + 0x30;
        } else {
            hudSecondaryInfoPtr[6] = 0x110;
        }
        return;
    }
    if (D_801900FC < 0) {
        if (hudSecondaryInfoPtr[6] >= -0x7F) {
            hudSecondaryInfoPtr[6] = hudSecondaryInfoPtr[6] - 0x30;
        }
    } else {
        panelX = hudSecondaryInfoPtr[6];
        if (panelX >= 0x110) {
            hudSecondaryInfoPtr[6] = 0x110;
        } else {
            hudSecondaryInfoPtr[6] = panelX + 0x30;
        }
        D_801900FC -= 1;
    }
}

