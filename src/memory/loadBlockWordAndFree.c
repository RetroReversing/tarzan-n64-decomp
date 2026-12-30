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

void *loadFileAndWait(s32, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK heapFreeBlock(void *, M2C_UNK *);           /* extern */
extern M2C_UNK quadBlockHeap;

/* Loads a 0x34-byte block for the file ID at *fileIdPtr, reads its word at offset 0x2C, frees the block, and returns that word. */ s32 loadBlockWordAndFree(s32 *fileIdPtr) {
    s32 word;
    void *block;

    block = loadFileAndWait(*fileIdPtr, 0, 0x34);
    word = M2C_FIELD(block, s32 *, 0x2C);
    heapFreeBlock(block, &quadBlockHeap);
    return word;
}

