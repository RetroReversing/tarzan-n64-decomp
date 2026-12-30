#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Copies a width x height block of 5-5-5 pixels from src to dst, swapping the red and blue
 * fields and flipping the rows vertically. dims[2] is the width and dims[3] the height. */
void flipImageSwapRb(u16 *src, u16 *dst, s16 *dims) {
    s32 row;
    s32 col;
    u16 pixel;

    dst += dims[2] * (dims[3] - 1);
    for (row = dims[3]; --row != -1;) {
        for (col = dims[2]; --col != -1;) {
            pixel = *src++;
            *dst++ = ((pixel >> 10) & 0x1F) | ((pixel & 0x1F) << 10) | (pixel & 0x3E0);
        }
        dst -= dims[2] * 2;
    }
}
