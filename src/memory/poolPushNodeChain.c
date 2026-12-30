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

M2C_UNK heapFreeBlock(s32, M2C_UNK *);              /* extern */
extern M2C_UNK quadBlockHeap;
extern M2C_UNK *quadPoolFreeHead;

/* Frees every block in a linked chain back to the quad heap, then pushes the chain onto the front of the pool free list. */ void poolPushNodeChain(M2C_UNK *chainHead) {
    M2C_UNK *oldHead;
    M2C_UNK *node;
    M2C_UNK *lastNode;

    node = chainHead;
    lastNode = NULL;
    if (chainHead != NULL) {
        do {
            heapFreeBlock(M2C_FIELD(node, s32 *, 4), &quadBlockHeap);
            lastNode = node;
            node = M2C_FIELD(lastNode, M2C_UNK **, 0);
        } while (node != NULL);
    }
    oldHead = quadPoolFreeHead;
    quadPoolFreeHead = chainHead;
    *lastNode = oldHead;
}

