#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    u16 y;
} __attribute__((aligned(4))) Pos;

s32 measureTextWidth(u8 *p);
s32 drawFontGlyph(void *, Pos, s32, s32);

extern s32 textUseScreenWidth;
extern u16 textLineStartX;
extern u8 fontCharAdvance[][256];
extern u8 fontSpaceAdvance[][256];
extern Pos textCursor;
extern u8 *fontDataPtrs[];
extern s32 textFontId;
extern s16 fontGlyphIndex[][256];
extern s16 viewportWidth;
extern s32 screenWidth;

/* Draws a NUL-terminated string at (x, y) with the current font. A negative x centres the string on screen; space, tab and CR advance or wrap the cursor, and unmapped characters advance by 4. */ void drawTextString(s16 arg0, s16 arg1, u8 *str, s32 colour) {
    s32 width;
    s32 ch;
    s32 glyph;

    width = viewportWidth;
    if (textUseScreenWidth != 0) {
        width = screenWidth;
    }
    if (arg0 < 0) {
        textCursor.x = (width - measureTextWidth(str)) / 2;
    } else {
        textCursor.x = arg0;
    }
    textCursor.y = arg1;
    textLineStartX = textCursor.x;

    while ((ch = *str++) != 0) {
        switch (ch) {
        case 0x20:
            if (textFontId == 2 || textFontId == 3) {
                textCursor.x += fontSpaceAdvance[textFontId][0];
            } else {
                textCursor.x += 0xC;
            }
            break;
        case 0x9:
            textCursor.x += 0x30;
            break;
        case 0xD:
            textCursor.x = textLineStartX;
            textCursor.y += 0x12;
            break;
        default:
            glyph = fontGlyphIndex[textFontId][ch];
            if (glyph == -1) {
                textCursor.x += 4;
            } else {
                drawFontGlyph((*(u8 **)(fontDataPtrs[textFontId] + 0x18)) + ((glyph & 0xFFF) * 60), textCursor, 0, colour);
                textCursor.x += fontCharAdvance[textFontId][ch];
            }
            break;
        }
    }
}

