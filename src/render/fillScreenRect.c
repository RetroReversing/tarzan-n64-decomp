#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

/* Queues display-list commands that fill a rectangle of the current frame buffer with an RGBA5551 colour; coordinates are scaled from 512-wide space and clamped to the screen. */ void fillScreenRect(s32 x, s32 y, s32 w, s32 h, s32 r, s32 b, s32 g) {

    s32 maxX = screenWidth;
    s32 maxY = screenHeight;
    s32 x0 = x;
    s32 y0 = y;
    s32 x1 = x0 + w;
    s32 y1 = y0 + h;
    x0 = (x0 * maxX) / 512;
    x1 = (x1 * maxX) / 512;
    x0 = (x0 >= 0) ? ((maxX - 1 >= x0) ? x0 : maxX - 1) : 0;
    x1 = (x1 >= 0) ? ((maxX - 1 >= x1) ? x1 : maxX - 1) : 0;
    y0 = (y0 >= 0) ? ((maxY - 1 >= y0) ? y0 : maxY - 1) : 0;
    y1 = (y1 >= 0) ? ((maxY - 1 >= y1) ? y1 : maxY - 1) : 0;

    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0x300000);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0);
    gDPSetColorImage(gfxWritePtr++, 0, 2, maxX, (void *) ((frameIndex * 0x32000) + (s8 *)&D_19C000));
    gDPSetFillColor(gfxWritePtr++, (GPACK_RGBA5551(r, g, b, 1) << 16) | GPACK_RGBA5551(r, g, b, 1));
    gDPFillRectangle(gfxWritePtr++, x0, y0, x1, y1);
    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0x0F0A4000);
}

