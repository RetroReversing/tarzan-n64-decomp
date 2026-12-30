#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawTiledLayer(void *, M2C_UNK);             /* extern */
extern u16 viewportX;
extern u16 viewportY;
extern u16 viewportW;
extern u16 viewportH;
extern s16 depthBias;
extern s16 depthMax;

/* Copies the viewport rectangle and far depth from viewport into the global viewport and depth values, and applies the slot's depth bias from viewSet. */ void setupViewportAndDepth(void *viewSet, s32 slotIndex, M2C_UNK arg2, void *viewport) {
    void *slot;

    slot = M2C_FIELD(viewSet, s32 *, 0x1C) + (slotIndex * 0x60);
    depthBias = (s16) M2C_FIELD(slot, s32 *, 0x48);
    depthMax = M2C_FIELD(viewport, s32 *, 0xC) - 1;
    viewportX = M2C_FIELD(viewport, u16 *, 0);
    viewportY = M2C_FIELD(viewport, u16 *, 2);
    viewportW = M2C_FIELD(viewport, u16 *, 4);
    viewportH = M2C_FIELD(viewport, u16 *, 6);
    drawTiledLayer(slot, arg2);
}

