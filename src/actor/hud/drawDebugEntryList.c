#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 drawTextStringFont2();
extern s32 entryListCount;
extern s32 entryListMode;
extern char entryListNames[];
extern char entryListKinds[];

/* Draws the debug entry list (one text row per entry, colored by kind) when entryListMode is 1; returns the entry count. */ s32 drawDebugEntryList(void) {
    s16 rowY;
    s32 rowColor;
    s32 index;

    if (entryListCount == 0) {
        return 0;
    }
    rowY = 0x14;
    if (entryListMode == 2) {
        rowY = 0x37;
    }
    for (index = 0; index < entryListCount; index++) {
        switch ((u8)entryListKinds[index] >> 1) {
        case 0:
            rowColor = 0xFFFFFF;
            break;
        case 1:
            rowColor = 0xFFFFFF;
            break;
        case 2:
            rowColor = 0x80FF80;
            break;
        case 3:
            rowColor = 0x8080FF;
            break;
        default:
            rowColor = 0xFF;
            break;
        }
        if (entryListMode == 1) {
            drawTextStringFont2(0x3C, rowY, &entryListNames[index * 0x64], rowColor);
            rowY += 0x12;
        }
    }
    return entryListCount;
}

