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

/* Follows a chain of self-relative offsets (each block stores the offset to its next block at +0xC, or +4 for the middle hop) and returns the last block. */
void *followRelativeBlockChain(void *arg0) {
    void *block;
    void *sub;
    void *leaf;

    block = M2C_FIELD(arg0, void **, 0xC);
    sub = block + (M2C_FIELD(block, s32 *, 0xC) + 0xC);
    leaf = sub + (M2C_FIELD(sub, s32 *, 4) + 4);
    return leaf + (M2C_FIELD(leaf, s32 *, 0xC) + 0xC);
}

