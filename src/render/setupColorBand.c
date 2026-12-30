#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern void *activeViewDesc;
extern s32 colorBandEnabled;
extern s16 colorBandTop;
extern u8 colorBandR;
extern s32 screenHeight;
extern s16 colorBandBottom;
extern u8 colorBandB;
extern u8 colorBandG;

/* Sets the full-screen color band: black when forced or when there is no view, otherwise the color of the first view entry that has a nonzero flag at +0x14. */ void setupColorBand(s32 forceBlack) {
    u8 *view;
    u8 *entry;
    s32 remaining;

    view = (u8 *)activeViewDesc;
    colorBandTop = 0;
    colorBandBottom = screenHeight - 1;
    if ((view == NULL) | (forceBlack != 0)) {
        colorBandEnabled = 1;
        colorBandR = 0;
        colorBandG = 0;
        colorBandB = 0;
        return;
    }
    entry = *(u8 **)(view + 0x1C);
    remaining = *(s32 *)(view + 0x18);

    while (--remaining != -1) {
        if (*(s32 *)(entry + 0x14) != 0) {
            colorBandR = entry[0x18];
            colorBandG = entry[0x19];
            colorBandB = entry[0x1A];
            colorBandEnabled = 1;
            return;
        }
        entry += 0x20;
    }

    colorBandEnabled = 0;
}

