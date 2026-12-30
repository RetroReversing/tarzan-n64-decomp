#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

M2C_UNK func_8001C27C(M2C_UNK, void *, M2C_UNK, s32); /* extern */
extern u16 viewportX;
extern u16 viewportY;
extern u16 viewportW;
extern u16 viewportH;
extern s16 depthBias;
extern s16 depthMax;

/* For entry `entryIdx` of the table in `table` (count at +0x18, entries of 0x60 bytes at +0x1C),
 * sets the viewport from `vp` (x, y, w, h, depth at +0xC), the depth bias and max, then draws the
 * entry with func_8001C27C. */
void setupEntryViewport(void *table, s32 arg1, s32 entryIdx, void *vp, s32 biasDepth) {
    if (entryIdx < M2C_FIELD(table, s32 *, 0x18)) {
        void *entry;
        s32 x;

        entry = M2C_FIELD(table, s32 *, 0x1C) + (entryIdx * 0x60);
        x = M2C_FIELD(table, s32 *, 0x10) + M2C_FIELD(entry, s32 *, 0x3C);
        depthBias = (s16) biasDepth;
        depthMax = M2C_FIELD(vp, s32 *, 0xC) - 1;
        viewportX = M2C_FIELD(vp, u16 *, 0);
        viewportY = M2C_FIELD(vp, u16 *, 2);
        viewportW = M2C_FIELD(vp, u16 *, 4);
        viewportH = M2C_FIELD(vp, u16 *, 6);
        func_8001C27C(x, table, M2C_FIELD(table, s32 *, 0x10), arg1);
    }
}

