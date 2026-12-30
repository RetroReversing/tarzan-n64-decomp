#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 screenFadeFlags;
extern s16 screenFadeTimer;
extern s32 screenWidth;
extern char screenFadeSetupDl[];
extern s32 screenHeight;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gDPSetPrimColor
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
#ifndef gDma1p
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#endif
#ifndef gSPDisplayList
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#endif
#ifndef gImmp1
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#endif
#ifndef gSPTextureRectangle
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#endif
extern Gfx *gfxWritePtr;

/* Draws the screen-wide fade rectangle while the fade flag (0x8000) is set; alpha comes from the fade timer, clamped to 0-255. */ void drawScreenFade(void) {
    s32 fadeAlpha;

    if ((u16) screenFadeFlags & 0x8000) {
        fadeAlpha = (0x1000 - screenFadeTimer) >> 4;
        if (fadeAlpha < 0) {
            fadeAlpha = 0;
        }
        if (fadeAlpha >= 0x100) {
            fadeAlpha = 0xFF;
        }
        gSPDisplayList(gfxWritePtr++, screenFadeSetupDl);
        gDPSetPrimColor(gfxWritePtr++, 0, 0, 0, 0, 0, fadeAlpha);
        gRawWords(gfxWritePtr++, 0xED000000, (((s32) ((f32) screenWidth * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) screenHeight * 4.0f) & 0xFFF));
        gSPTextureRectangle(gfxWritePtr++, 0, 0, (screenWidth - 1) * 4, (screenHeight - 1) * 4, 0, 0, 0, 1, 1);
    }
}


