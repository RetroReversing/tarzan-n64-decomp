#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 fontCharAdvance[][256];
extern u8 fontSpaceAdvance[][256];
extern u16 textCursor;
extern s32 textFontId;
extern s16 fontGlyphIndex[][256];

/* Returns the on-screen width of a string in the current font. Spaces and missing glyphs get fixed
 * widths, a tab advances the text cursor by 0x30, and carriage returns take no space. */
s32 measureTextWidth(u8 *text) {
    s32 width = 0;
    s32 ch;

    while ((ch = *text++) != 0) {
        switch (ch) {
        case 0xD:
            break;
        case 0x20:
            if (textFontId == 2 || textFontId == 3) {
                width += fontSpaceAdvance[textFontId][0];
            } else {
                width += 0xC;
            }
            break;
        case 0x9: {
            u16 *cursor = &textCursor;
            *cursor += 0x30;
            break;
        }
        default:
            if (fontGlyphIndex[textFontId][ch] == -1) {
                width += 4;
            } else {
                width += fontCharAdvance[textFontId][ch];
            }
            break;
        }
    }
    return width;
}
