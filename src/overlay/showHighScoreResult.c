#include "common.h"

s32 drawHighScoreTable(void); /* matched callee */
s32 func_80026D50(s32); /* matched callee */
void func_801627B4_code_801627B4(s32); /* matched callee */
void setupEntryViewport(void *, s32, s32, void *, s32); /* matched callee */
extern s32 highScoreState;
extern void *activeViewDesc;
extern u8 spawnTrailEffectAtComponent[];

#define TABLE (spawnTrailEffectAtComponent + 0x30)
#define VP (*(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40)

/* Shows the high-score result viewports: clears the state when reset is passed, otherwise shows the entry rows for the current result code once. */ void showHighScoreResult(s32 reset) {
    s32 zeroPair[2] = {0, 0};
    s32 tableFlags;
    s32 resultCode;

    if (reset != 0) {
        highScoreState = 0;
        return;
    }
    if (highScoreState != 0) {
        return;
    }
    tableFlags = drawHighScoreTable();
    if (tableFlags & 1) {
        setupEntryViewport(TABLE, (s32)zeroPair, 0x17, VP, 0);
    }
    if (tableFlags & 2) {
        setupEntryViewport(TABLE, (s32)zeroPair, 0x18, VP, 0);
    }
    resultCode = func_80026D50(2);
    switch (resultCode) {
    case 0x64:
        highScoreState = 1;
        func_801627B4_code_801627B4(0);
        break;
    case 0x66:
        highScoreState = 3;
        func_801627B4_code_801627B4(0);
        break;
    case 0x5A:
        setupEntryViewport(TABLE, (s32)zeroPair, 0, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1E, VP, 0);
        break;
    case 0x5B:
        setupEntryViewport(TABLE, (s32)zeroPair, 0xC, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1D, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0xD, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x16, VP, 0);
        break;
    case 0x63:
        setupEntryViewport(TABLE, (s32)zeroPair, 0xC, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1C, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0xD, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x16, VP, 0);
        break;
    case 0x5D:
        setupEntryViewport(TABLE, (s32)zeroPair, 0xF, VP, 0);
        break;
    case 0x5E:
        setupEntryViewport(TABLE, (s32)zeroPair, 0xE, VP, 0);
        break;
    case 0x5F:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x10, VP, 0);
        break;
    case 0x60:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x13, VP, 0);
        break;
    case 0x61:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x14, VP, 0);
        break;
    case 0x62:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x19, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1A, VP, 0);
        break;
    case 0x1:
        setupEntryViewport(TABLE, (s32)zeroPair, 5, VP, 0);
        break;
    case 0x2:
        setupEntryViewport(TABLE, (s32)zeroPair, 4, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0x3:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0x4:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0xA:
        setupEntryViewport(TABLE, (s32)zeroPair, 3, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0xB:
        setupEntryViewport(TABLE, (s32)zeroPair, 0xA, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 3, VP, 0);
        break;
    case 0xC:
        setupEntryViewport(TABLE, (s32)zeroPair, 3, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0xD:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x15, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x1B, VP, 0);
        break;
    case 0x14:
        setupEntryViewport(TABLE, (s32)zeroPair, 0x11, VP, 0);
        setupEntryViewport(TABLE, (s32)zeroPair, 0x15, VP, 0);
        break;
    }
    switch (resultCode) {
    case 0x2:
    case 0x3:
    case 0x4:
    case 0xA:
    case 0xB:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0x14:
    case 0x5B:
    case 0x63:
        setupEntryViewport(TABLE, (s32)zeroPair, 7, VP, 0);
        break;
    }
}
