#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void resetRumbleCursor(void);
void setRumblePakScrollArrows(s32, s32);
void appendDrawListText(void *, u8, u32);
void setRumbleCursorRow(s32);
void setRumbleFreeBlocks(s32, s32, s32);
extern s32 D_80060EC0;
extern char D_800644D8[];
extern char D_80069A50[];
extern u8 pakEntries[];
extern char D_80069C51[];
extern char D_80069C62[];
extern s32 pakFileIndex;

/* Draws the visible window of six rumble pak file entries (keeping the selected file in view) and the free-blocks bar, where free blocks = 123 minus the used entries' sizes. */ void rumblePakDrawList(void) {
    s32 row;
    s32 entryIndex;
    s32 freeBlocks;
    s32 nameOffset;
    s32 sizeOffset;
    s32 entryOffset;
    s32 slot;
    void *var_a0;
    u8 var_a1;
    u32 var_a2;

    resetRumbleCursor();
    setRumblePakScrollArrows(0, 0);
    if (pakFileIndex >= D_80060EC0 + 6) {
        D_80060EC0 = pakFileIndex - 5;
    }
    row = 0;
    if (pakFileIndex < D_80060EC0) {
        D_80060EC0 = pakFileIndex;
    }
    do {
        slot = row + D_80060EC0;
        entryOffset = slot * 0x17;
        if (*(pakEntries + entryOffset) != 0) {
            appendDrawListText(D_80069C51 + entryOffset, *(D_80069C62 + entryOffset), *(u32 *)(D_80069A50 + (slot << 5)) >> 8);
        } else {
            appendDrawListText(D_800644D8, 0, 0);
        }
        row += 1;
    } while (row < 6);
    setRumbleCursorRow(pakFileIndex - D_80060EC0);
    setRumblePakScrollArrows(D_80060EC0 > 0, (D_80060EC0 + 6) < 0x10);
    freeBlocks = 0x7B;
    entryIndex = 0;
    sizeOffset = 0;
    nameOffset = 0;
    do {
        if (*(pakEntries + nameOffset) != 0) {
            freeBlocks -= *(u32 *)(D_80069A50 + sizeOffset) >> 8;
        }
        sizeOffset += 0x20;
        entryIndex += 1;
        nameOffset += 0x17;
    } while (entryIndex < 0x10);
    setRumbleFreeBlocks(freeBlocks, nameOffset, sizeOffset);
}

