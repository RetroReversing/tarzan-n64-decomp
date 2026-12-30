#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* Digit display object: glyph index at +0xC, flags at +0xE (0x8000 = shown). */
typedef struct {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ s16 glyph;
    /* 0x00E */ u16 flags;
    /* 0x010 */ u8 pad1[0x134];
} DigitObj;

/* Fills a row of digit objects with the decimal digits of value (0-999), leading zeros hidden. Each digit glyph is glyphBase + digit. Unused digit objects after the number are hidden. */
void setNumberDigits(DigitObj *digits, s32 value, s32 glyphBase) {
    s32 digit;
    s32 count;

    digit = value / 100;
    count = 2;
    if (digit > 0) {
        value %= 100;
        count = 1;
        digits->glyph = digit + glyphBase;
        digits->flags |= 0x8000;
        digits++;
    }
    digit = value / 10;
    if ((digit > 0) || (count != 2)) {
        value %= 10;
        count--;
        digits->glyph = digit + glyphBase;
        digits->flags |= 0x8000;
        digits++;
    }
    count--;
    digits->glyph = value + glyphBase;
    digits->flags |= 0x8000;
    while (count != -1) {
        digits++;
        count--;
        digits->flags &= 0x7FFF;
    }
}
