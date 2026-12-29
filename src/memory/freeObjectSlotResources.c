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

M2C_UNK clearResourceEntry(s32);                         /* extern */
M2C_UNK releaseQuadBlockEntries(s32);                         /* extern */
M2C_UNK freeObjectSlot(void *, s32);                 /* extern */
M2C_UNK heapFreeBlock(s32, M2C_UNK *);              /* extern */
M2C_UNK releaseObjectResources(void *);                      /* extern */
extern M2C_UNK quadBlockHeap;

/* Frees an object slot's resources. If the slot has a heap block, frees its 7 sub-entries, the heap block and the object resources; otherwise frees the slot's handle and, if set, its resources. */ void freeObjectSlotResources(void *arg0) {
    s32 subIndex;

    subIndex = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        for (; subIndex < 7; subIndex++) {
            if (M2C_FIELD((arg0 + subIndex * 8), s32 *, 0x34) == 0) {
                if (M2C_FIELD((arg0 + subIndex * 8), s32 *, 0x30) != -1) {
                    goto block_5;
                }
            } else {
block_5:
                freeObjectSlot(arg0, subIndex);
            }
        }
        releaseQuadBlockEntries(M2C_FIELD(arg0, s32 *, 0xC));
        heapFreeBlock(M2C_FIELD(arg0, s32 *, 0xC), &quadBlockHeap);
        releaseObjectResources(arg0 + 0x10);
        M2C_FIELD(arg0, s32 *, 8) = -1;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != -1) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            releaseObjectResources(arg0 + 0x10);
        }
        clearResourceEntry(M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(arg0, s32 *, 8) = -1;
    }
}

