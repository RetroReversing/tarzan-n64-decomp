#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern u8 pakCharTable[];

/* Encodes up to length characters of srcName into controller pak name codes via pakCharTable; blanks and unknown characters become the fill code. */ void encodePakName(u8 *dstName, u8 *srcName, s32 length) {
    u8 fill;
    s32 i;
    s32 matched;
    u32 charIndex;
    u8 srcChar;
    u8 code;

    length &= 0xFF;
    fill = (length != 4) ? 0xF : 0;
    for (i = 0; i < length; i++) {
        srcChar = *srcName;
        if (srcChar != 0) {
            charIndex = 0;
            for (;;) {
                if (pakCharTable[charIndex] != srcChar) {
                    charIndex += 1;
                    matched = charIndex < 0x42U;
                    if (matched != 0) {
                        continue;
                    }
                } else {
                    matched = charIndex < 0x42U;
                }
                break;
            }
            code = charIndex;
            if (matched == 0) {
                code = fill;
            }
            if (*srcName == 0x20) {
                code = fill;
            }
            dstName[i] = code;
            srcName++;
        } else {
            dstName[i] = fill;
        }
    }
}

