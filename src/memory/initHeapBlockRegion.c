#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

/* Sets up a heap over a memory region: writes the region header and a free sentinel block, points heap at the region, and returns the region. */ void * initHeapBlockRegion(void *heap, void *region, s32 size) {
    void *sentinel;

    M2C_FIELD(region, s32 *, 8) = (s32) ((((u32) (size + 7) >> 3) * 2) - 0x10);
    M2C_FIELD(region, s32 *, 4) = 0;
    M2C_FIELD(region, s16 *, 0) = 0;
    M2C_FIELD(region, s32 *, 0xC) = 0;
    M2C_FIELD(region, s32 *, 0x14) = 0;
    M2C_FIELD(region, s32 *, 0x10) = 0;
    sentinel = region + ((M2C_FIELD(region, s32 *, 8) * 4) + 0x20);
    M2C_FIELD(sentinel, s32 *, 8) = 0;
    M2C_FIELD(sentinel, s32 *, 4) = -1;
    M2C_FIELD(sentinel, s16 *, 0) = 0;
    M2C_FIELD(sentinel, void **, 0xC) = region;
    M2C_FIELD(heap, void **, 0) = region;
    M2C_FIELD(heap, void **, 4) = region;
    M2C_FIELD(heap, void **, 8) = region;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    return region;
}

