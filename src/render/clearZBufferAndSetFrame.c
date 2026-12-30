#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 frameIndex;
extern s32 screenWidth;
extern char D_19C000[];
extern char zBuffer[];
extern s32 screenHeight;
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
#ifndef gDPSetDepthImage
#define gDPSetDepthImage(pkt, i) gSetImage(pkt, 0xFE, 0, 0, 1, i)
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

/* Fills the whole Z-buffer with the far depth value, then points the colour image at the current frame's buffer. */ void clearZBufferAndSetFrame(void) {
    s32 lastX;
    s32 temp_a2;
    void *temp_v1;

    lastX = screenWidth - 1;
    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 3, 29, 0);
    gDPSetDepthImage(gfxWritePtr++, zBuffer);
    gSPSetOtherMode(gfxWritePtr++, 0xe2, 2, 1, 0);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0x300000);
    gDPSetColorImage(gfxWritePtr++, 0, 2, lastX + 1, zBuffer);
    gDPSetFillColor(gfxWritePtr++, 0xFFFCFFFC);
    gDPFillRectangle(gfxWritePtr++, 0, 0, lastX, screenHeight - 1);
    gDPPipeSync(gfxWritePtr++);
    gSPSetOtherMode(gfxWritePtr++, 0xe3, 20, 2, 0);
    gDPSetColorImage(gfxWritePtr++, 0, 2, lastX + 1, (void *) ((frameIndex * 0x32000) + (s8 *)&D_19C000));
}

