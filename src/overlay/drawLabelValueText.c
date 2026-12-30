#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
void drawScreenWidthText(s16 x, s16 y, u8 *str, s32 colour);

/* Draws a label centred at y 0xC3 when there is no value. Otherwise draws the label at y 0xBC and the value at y 0xCA, both in white. */ void drawLabelValueText(u8 *label, u8 *value) {
    if (*value == 0) {
        drawScreenWidthText(-1, 0xC3, label, 0xFFFFFF);
    } else {
        drawScreenWidthText(-1, 0xBC, label, 0xFFFFFF);
        drawScreenWidthText(-1, 0xCA, value, 0xFFFFFF);
    }
}

