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

/* Removes block from the heap's doubly linked free list: its neighbours are joined, and the heap's head pointer (+4) moves past it when it was first. */ void heapUnlinkFreeBlock(void *block, void *heap) {
    void *prevBlock;
    void *nextBlock;

    prevBlock = M2C_FIELD(block, void **, 0x10);
    if (prevBlock != NULL) {
        M2C_FIELD(prevBlock, void **, 0x14) = (void *) M2C_FIELD(block, void **, 0x14);
    } else {
        M2C_FIELD(heap, void **, 4) = (void *) M2C_FIELD(block, void **, 0x14);
    }
    nextBlock = M2C_FIELD(block, void **, 0x14);
    if (nextBlock != NULL) {
        M2C_FIELD(nextBlock, void **, 0x10) = (void *) M2C_FIELD(block, void **, 0x10);
    }
}

