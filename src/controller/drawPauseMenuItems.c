#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 drawTextString(s32, s32, void *, s32);
s32 runOptionsMenuMode(s32);

extern s32 textFontId;
extern s32 gCheatFlags;
extern u16 dialHoldFlags;
extern s32 dialMenuIndex;
extern s32 D_8018FDA0;
extern s32 D_8018FDA8;
extern s32 D_8018FDB4;
extern s32 D_8018FDBC;
extern s32 D_8018FDC8;
extern s32 D_8018FDD8;
extern s32 D_8018FDE8;

/* Draws the pause menu entries for the current hold-button state; the highlighted entry is dialMenuIndex (white), the rest are grey. */ void drawPauseMenuItems(void) {
    textFontId = 0;
    if (!(dialHoldFlags & 0x802)) {
        switch (dialHoldFlags & 0x20E4) {
        case 0x0:
            drawTextString(-1, 0x64, &D_8018FDA0, 0x808080);
            if (dialMenuIndex == 0) {
                drawTextString(-1, 0x7C, &D_8018FDA8, 0xFFFFFF);
            } else {
                drawTextString(-1, 0x7C, &D_8018FDA8, 0x808080);
            }
            if (dialMenuIndex == 1) {
                drawTextString(-1, 0x94, &D_8018FDB4, 0xFFFFFF);
            } else {
                drawTextString(-1, 0x94, &D_8018FDB4, 0x808080);
            }
            if ((gCheatFlags < 0) && (gCheatFlags & 0x10000)) {
                if (dialMenuIndex == 2) {
                    drawTextString(-1, 0xB4, &D_8018FDBC, 0xFFFFFF);
                } else {
                    drawTextString(-1, 0xB4, &D_8018FDBC, 0x808080);
                }
            }
            break;
        case 0x4:
            drawTextString(-1, 0x64, &D_8018FDB4, 0x808080);
            drawTextString(-1, 0x7C, &D_8018FDC8, 0x808080);
            if (dialMenuIndex != 0) {
                drawTextString(-1, 0x94, &D_8018FDD8, 0x808080);
                drawTextString(-1, 0x94, &D_8018FDE8, 0xFFFFFF);
            } else {
                drawTextString(-1, 0x94, &D_8018FDE8, 0x808080);
                drawTextString(-1, 0x94, &D_8018FDD8, 0xFFFFFF);
            }
            break;
        case 0x2000:
            runOptionsMenuMode(0);
            break;
        }
    }
}

