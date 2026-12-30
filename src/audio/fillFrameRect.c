#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern u8 D_19C000[];
extern s32 screenHeight;
extern s32 frameIndex;
extern s32 screenWidth;

typedef union {
    struct {
        unsigned int w0;
        unsigned int w1;
    } words;
    long long force_structure_alignment;
} Gfx;

#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef GPACK_RGBA5551
#define GPACK_RGBA5551(r, g, b, a) ((((r) << 8) & 0xf800) | (((g) << 3) & 0x7c0) | (((b) >> 2) & 0x3e) | ((a) & 0x1))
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

extern Gfx *gfxWritePtr;

/* Fills a rectangle in the current frame buffer; coordinates are in 512-unit space and scaled to the screen. */ void fillFrameRect(s32 x, s32 y, s32 w, s32 h, u8 *color) {
    s32 screenW = screenWidth;
    s32 screenH = screenHeight;
    s32 x0 = x;
    s32 y0 = y;
    s32 x1 = x0 + w;
    s32 y1 = y0 + h;
    x0 = (x0 * screenW) / 512;
    x1 = (x1 * screenW) / 512;
    x0 = (x0 >= 0) ? ((screenW - 1 >= x0) ? x0 : screenW - 1) : 0;
    x1 = (x1 >= 0) ? ((screenW - 1 >= x1) ? x1 : screenW - 1) : 0;
    y0 = (y0 >= 0) ? ((screenH - 1 >= y0) ? y0 : screenH - 1) : 0;
    y1 = (y1 >= 0) ? ((screenH - 1 >= y1) ? y1 : screenH - 1) : 0;

    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0x300000);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0);
    gDPSetColorImage(gfxWritePtr++, 0, 2, screenW, (void *) ((frameIndex * 0x32000) + (s8 *)&D_19C000));
    gDPSetFillColor(gfxWritePtr++, (GPACK_RGBA5551(color[0], color[1], color[2], 1) << 16) | GPACK_RGBA5551(color[0], color[1], color[2], 1));
    gDPFillRectangle(gfxWritePtr++, x0, y0, x1, y1);
    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0x0F0A4000);
}

