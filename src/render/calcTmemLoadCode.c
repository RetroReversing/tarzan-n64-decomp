#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Computes the N64 TMEM load code for a texture row: rounds the row to 8-byte units, returns twice its log2 and adds 1 for the 0x100 (second-half) case. */ s32 calcTmemLoadCode(s32 width, s32 minWidth, s32 format) {
    s32 code = 0;
    if (format == 0x10) {
        s32 halfWidth = width >> 1;
        if (halfWidth >= minWidth) {
            width = halfWidth;
            format = 0x100;
        } else if (width < minWidth) {
            width = minWidth;
        }
    } else if (width < minWidth) {
        width = minWidth;
    }
    width--;
    width >>= 3;
    if (width > 0) {
        do {
            width >>= 1;
            code++;
        } while (width > 0);
    }
    code *= 2;
    if (format == 0x100) {
        code++;
    }
    return code;
}

