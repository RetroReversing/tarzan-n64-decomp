#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern char hudRowFlags[];
extern u16 dialHoldFlags;
extern char *hudActiveMenuInfo;
extern s32 hudScrollSteps;
extern char D_80191F88[];
extern char hudRowColors[];

typedef struct {
    char pad0[0x1C];
    s32 scrollOffset;
    char pad20[0x18];
    void *rows;
    char pad3C[0x68];
    s16 scrollPos;
} HudMenuInfo;

/* Scrolls the HUD menu: the offset at +0x1C moves toward 0 while dialHoldFlags bit 0 is held,
 * otherwise it moves toward its end and hides the rows when it goes past -0x7FF. Each row's
 * highlight bit in hudRowFlags toggles its colour, and scrollPos is derived from the offset. */
void updateHudMenuScroll(void) {
    s32 scroll;
    s32 scrollNow;
    s32 scrollPrev;
    char *row;
    u16 color;
    s32 bits;

    if (hudActiveMenuInfo != NULL) {
        bits = *(u8 *)(hudRowFlags + 5);
        row = hudRowColors;
        do {
            if (bits & 1) {
                color = *(u16 *)row & 0xFBDE;
            } else {
                color = *(u16 *)row | 0x421;
            }
            *(u16 *)row = color;
            row += 0x28;
            bits = bits >> 1;
        } while ((s32)row < (s32)(hudRowColors + 0xF0));
        if (dialHoldFlags & 1) {
            scroll = ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset;
            if (scroll < 0) {
                ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset = scroll + 0x100;
            } else {
                ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset = 0;
            }
            goto block_19;
        }
        if (hudScrollSteps < 0) {
            scrollPrev = ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset;
            if (scrollPrev >= -0x7FF) {
                ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset = scrollPrev - 0x100;
                goto block_19;
            }
            goto block_20;
        }
        scrollNow = ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset;
        if (scrollNow < 0) {
            ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset = scrollNow + 0x100;
        } else {
            ((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset = 0;
        }
        hudScrollSteps -= 1;
block_19:
        if (((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset < -0x7FF) {
block_20:
            ((HudMenuInfo *) hudActiveMenuInfo)->rows = NULL;
        } else {
            ((HudMenuInfo *) hudActiveMenuInfo)->rows = D_80191F88;
        }
        ((HudMenuInfo *) hudActiveMenuInfo)->scrollPos = (s16)((((HudMenuInfo *) hudActiveMenuInfo)->scrollOffset >> 1) & 0xFFF);
    }
}
