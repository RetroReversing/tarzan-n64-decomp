#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 drawTextStringFont2();
s32 sprintf();
extern s32 rumbleFreeBlocks;
extern s32 rumbleCursorMaxRow;
extern s32 rumbleCursorRow;
extern s32 rumblePakScrollArrows;
extern u8 highScoreRankChars[];
extern s32 wobblePhase;
extern u8 highScoreValues[];
extern u8 highScoreNames[];

// Draws the high score table: one row per entry (name, rank letter, score),
// with the entry at rumbleCursorRow highlighted, then the total under the list.
// Returns the current state masked to 2 bits.
s32 drawHighScoreTable(void) {
    u8 buf[24];
    s32 var_a0;
    s16 yPos;
    s32 xPixel;
    s32 var_a1;
    s32 color;
    s32 i;
    s32 xPos;
    s32 nameOffset;
    s32 count;
    u8 *var_a2;
    u8 rankChar;

    count = rumbleCursorMaxRow;
    yPos = 0x3F;
    if (count != 0) {
        i = 0;
        if (count > 0) {
            nameOffset = 0;
            xPos = 0x3F0000;
            do {
                color = 0x80FF80;
                if (i == rumbleCursorRow) {
                    color = (-((wobblePhase & 8) != 0) & 0xFFFFFF) | 0x80FF80;
                }
                var_a0 = 0x9E;
                if (*(highScoreNames + nameOffset) != 0) {
                    xPixel = xPos >> 0x10;
                    drawTextStringFont2(0x9E, xPixel, nameOffset + highScoreNames, color);
                    rankChar = *(highScoreRankChars + i);
                    if (rankChar >= 0x21U) {
                        buf[0] = rankChar;
                        buf[1] = 0;
                        drawTextStringFont2(0x12E, xPixel, ".", color);
                        drawTextStringFont2(0x137, xPixel, buf, color);
                    }
                    sprintf(buf, "%d", *(highScoreValues + i));
                    var_a0 = 0x149;
                    var_a1 = xPixel;
                    var_a2 = buf;
                  drawTextStringFont2(var_a0, var_a1, var_a2, color);
                } else {
                    var_a1 = xPos >> 0x10;
                    var_a2 = "- EMPTY -";
                  drawTextStringFont2(var_a0, var_a1, var_a2, color);
                }
                xPos += 0xF0000;
                yPos += 0xF;
                i += 1;
                nameOffset += 0x14;
            } while (i < rumbleCursorMaxRow);
        }
        sprintf(buf, "%d", rumbleFreeBlocks);
        drawTextStringFont2(0x149, (s32) yPos, buf, 0x80FF80);
        count = rumblePakScrollArrows & 3;
    }
    return count;
}
