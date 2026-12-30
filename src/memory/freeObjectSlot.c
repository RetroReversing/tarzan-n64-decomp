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

M2C_UNK clearResourceEntry(s32, s32);                    /* extern */
M2C_UNK heapFreeBlock(s32, M2C_UNK *);              /* extern */
extern M2C_UNK quadBlockHeap;

/* Frees one object slot: releases its quad heap block if it has one, otherwise its resource entry, then marks the slot empty (-1). */ void freeObjectSlot(s32 slotTable, s32 slotIndex) {
    s32 heapBlock;
    s32 resource;
    s32 slotOffset;
    void *slot;

    slotOffset = (slotIndex * 8) + 0x30;
    slot = slotTable + slotOffset;
    heapBlock = M2C_FIELD(slot, s32 *, 4);
    if (heapBlock != 0) {
        heapFreeBlock(heapBlock, &quadBlockHeap);
        M2C_FIELD(slot, s32 *, 0) = -1;
        return;
    }
    resource = M2C_FIELD(slot, s32 *, 0);
    if (resource != -1) {
        clearResourceEntry(resource, slotOffset);
        M2C_FIELD(slot, s32 *, 0) = -1;
    }
}

