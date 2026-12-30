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

M2C_UNK heapCompactIntoBlock(s32, void *);                 /* extern */
s32 getCompactableEntry(void *);                          /* extern */
s32 getUnlockedBlockEntry();                              /* extern */

/* Slides allocated blocks down over free space, starting at the heap's first free block, until nothing more can move. */
void heapCompactAll(void *heap) {
    if (getUnlockedBlockEntry() != 0) {
        do {
            heapCompactIntoBlock(M2C_FIELD(heap, s32 *, 8), heap);
        } while (getCompactableEntry(heap) != 0);
    }
}
