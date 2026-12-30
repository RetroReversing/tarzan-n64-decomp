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

extern s32 quadBlockListBytes;
extern s32 quadBlockLastBytes;
extern s32 quadBlockListCount;

/* Walks the quad block list of the heap, counting blocks and summing their sizes in bytes (size words * 4); returns the total. */ s32 walkQuadBlockList(void *heap) {
    s32 blockWords;
    s32 blockBytes;
    void *block;

    block = M2C_FIELD(heap, void **, 4);
    quadBlockListCount = 0;
    quadBlockListBytes = 0;
    blockBytes = 0;
    if (block != NULL) {
        do {
            blockWords = M2C_FIELD(block, s32 *, 8);
            block = M2C_FIELD(block, void **, 0x14);
            blockBytes = blockWords * 4;
            quadBlockListCount += 1;
            quadBlockListBytes += blockBytes;
        } while (block != NULL);
    }
    quadBlockLastBytes = blockBytes;
    return quadBlockListBytes;
}

