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

M2C_UNK allocTrackedBlock(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK initAssetTables(void *);                      /* extern */
extern M2C_UNK quadBlockHeap;

/* Attaches an asset header to an asset object, allocates its object and pair tables sized from the header, then fills them in with initAssetTables. */
void initAssetObject(void *asset, void *header) {
    M2C_FIELD(asset, void **, 0x10) = header;
    allocTrackedBlock(M2C_FIELD(header, u16 *, 8) * 0x3C, asset + 8, &quadBlockHeap, 0);
    allocTrackedBlock(M2C_FIELD(M2C_FIELD(asset, void **, 0x10), u16 *, 0xA) * 0xC, asset + 0xC, &quadBlockHeap, 0);
    M2C_FIELD(asset, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(asset, void **, 0x10), u16 *, 8);
    M2C_FIELD(asset, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(asset, void **, 0x10), u16 *, 0xA);
    initAssetTables(asset);
}

