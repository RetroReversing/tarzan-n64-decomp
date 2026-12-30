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

void heapCompactAll(void *); /* matched callee */
void compactQuadBlockHeap(void); /* matched callee */
void *heapAllocFreeBlock();                   /* extern */

/* Allocates a block from the heap. If the first try fails, compacts the heap and retries once; returns NULL if that also fails. On success, marks the block header and returns the memory after its 0x20-byte header. */
void *heapAllocOrCompact(s32 size, void *heap) {
    void *block;
    void *data;

    block = heapAllocFreeBlock();
    data = block + 0x20;
    if (block == NULL) {
        heapCompactAll(heap);
        block = heapAllocFreeBlock(size, heap);
        data = block + 0x20;
        if (block == NULL) {
            compactQuadBlockHeap();
            return NULL;
        }
    }
    M2C_FIELD(block, s32 *, 4) = -1;
    M2C_FIELD(block, s16 *, 0) = 0;
    return data;
}

