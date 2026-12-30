#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;

typedef struct {
    GfxWords words;
} Gfx2;

void guLookAt(s32 m, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void guMtxCatL(s32 a, s32 b, s32 c);
void guMtxL2F(void *mf, s32 m);
void guPerspective(s32 m, u16 *norm, f32 fovy, f32 aspect, f32 nearv, f32 farv, f32 scale);

extern s32 activeViewDesc;
extern void *viewMatrixF;
extern s16 viewportWidth;
extern s16 viewportHeight;
extern Gfx2 *gfxWritePtr;
extern s32 viewMtxAddr;

/* Appends the display list commands that set up the perspective projection and look-at view matrix. Does nothing unless activeViewDesc is set. */
void appendPerspectiveViewGfx(f32 nearPlane, f32 farPlane) {
    u16 perspNorm;

    if (activeViewDesc != 0) {
        Gfx2 *g = gfxWritePtr;
        ((u32 *)g)[0] = 0xE7000000;
        *(u32 *)((u8 *)g + 4) = 0;
        gfxWritePtr = g + 1;

        guPerspective(viewMtxAddr, &perspNorm, 42.0f, (f32) (viewportWidth + 0xC) / (f32) viewportHeight, nearPlane, farPlane, 1.0f);
        guLookAt(viewMtxAddr + 0x40, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 512.0f, 0.0f, -1.0f, 0.0f);
        guMtxCatL(viewMtxAddr + 0x40, viewMtxAddr, viewMtxAddr);

        g = gfxWritePtr++;
        g->words.w0 = 0xDA380007;
        g->words.w1 = viewMtxAddr;

        guMtxL2F(&viewMatrixF, viewMtxAddr);

        g = gfxWritePtr++;
        g->words.w0 = 0xDB0E0000;
        g->words.w1 = perspNorm;
    }
}
