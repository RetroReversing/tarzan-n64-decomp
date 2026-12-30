#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern char frameBufferBase[];
extern s32 colorBandEnabled;
extern s16 colorBandTop;
extern u8 colorBandR;
extern s16 colorBandBottom;
extern u8 colorBandG;
extern s32 frameIndex;
extern u8 colorBandB;
extern s32 screenWidth;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPFillRectangle
#define gDPFillRectangle(pkt, ulx, uly, lrx, lry) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL((lrx), 14, 10) | _SHIFTL((lry), 2, 10)); _g->words.w1 = (_SHIFTL((ulx), 14, 10) | _SHIFTL((uly), 2, 10)); }
#endif
#ifndef gDPNoParam
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#endif
#ifndef gDPPipeSync
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#endif
#ifndef gSetImage
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#endif
#ifndef gDPSetColorImage
#define gDPSetColorImage(pkt, f, s, w, i) gSetImage(pkt, 0xFF, f, s, w, i)
#endif
#ifndef gDPSetColor
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#endif
#ifndef gDPSetFillColor
#define gDPSetFillColor(pkt, d) gDPSetColor(pkt, 0xF7, d)
#endif
#ifndef gSPSetOtherMode
#define gSPSetOtherMode(pkt, cmd, sft, len, data) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(cmd, 24, 8) | _SHIFTL(32 - (sft) - (len), 8, 8) | _SHIFTL((len) - 1, 0, 8)); _g->words.w1 = (unsigned int)(data); }
#endif
#ifndef GPACK_RGBA5551
#define GPACK_RGBA5551(r, g, b, a) ((((r) << 8) & 0xF800) | (((g) << 3) & 0x7C0) | (((b) >> 2) & 0x3E) | ((a) & 0x1))
#endif
extern Gfx *gfxWritePtr;

/* Fills the horizontal band from colorBandTop to colorBandBottom with the colorBand RGB colour, on the current frame buffer. Used as a screen-wide colour wash. */
void drawColorBand(void) {
    s32 lastX;

    if ((colorBandEnabled != 0) && (colorBandTop < colorBandBottom)) {
        lastX = screenWidth - 1;
        gDPPipeSync(gfxWritePtr++);
        gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0x300000);
        gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0);
        gDPSetColorImage(gfxWritePtr++, 0, 2, lastX + 1, (void *) ((frameIndex * 0x32000) + (s8 *)&frameBufferBase));
        gDPSetFillColor(gfxWritePtr++, (GPACK_RGBA5551(colorBandR, colorBandG, colorBandB, 1) << 16) | GPACK_RGBA5551(colorBandR, colorBandG, colorBandB, 1));
        gDPFillRectangle(gfxWritePtr++, 0, colorBandTop, lastX, colorBandBottom);
        gDPPipeSync(gfxWritePtr++);
        gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0);
    }
}

