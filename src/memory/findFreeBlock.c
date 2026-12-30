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

/* Walks the heap free list from block and returns the first node whose size field at +0x8 is at least minSize, or NULL if none. */ void *findFreeBlock(u32 minSize, void *block) {
    void *cur;

    cur = block;
    if (cur != NULL) {
loop_1:
        if ((u32) M2C_FIELD(cur, u32 *, 8) < minSize) {
            cur = M2C_FIELD(cur, void **, 0x14);
            if (cur != NULL) {
                goto loop_1;
            }
        }
    }
    return cur;
}

