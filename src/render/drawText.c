#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u16 x;
    u16 y;
} __attribute__((aligned(4))) Pos;

s32 drawFontGlyph(void *, Pos, s32, s32);
extern u16 textLineStartX;
extern u8 fontCharAdvance[][256];
extern u8 fontSpaceAdvance[][256];
extern Pos textCursor;
extern u8 *fontDataPtrs[];
extern s32 textFontId;
extern s16 fontGlyphIndex[][256];

// Draws a zero-terminated string at textCursor using the current font. Handles
// space, tab and newline, and advances the cursor past each glyph.
void drawText(u8 *text, s32 color) {
    s32 ch;
    s32 glyph;

    while ((ch = *text++) != 0) {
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
                drawFontGlyph((*(u8 **)(fontDataPtrs[textFontId] + 0x18)) + ((glyph & 0xFFF) * 60), textCursor, 0, color);
                textCursor.x += fontCharAdvance[textFontId][ch];
            }
            break;
        }
    }
}
