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

/* Counts the nodes in a list by following the next pointer at offset 8 from the head. */ s32 countListNodes(struct L **head_ref) {
    s32 count;
    struct L *node;

    node = *head_ref;
    count = 0;
    if (node != NULL) {
        do {
            node = M2C_FIELD(node, struct L **, 8);
            count += 1;
        } while (node != NULL);
    }
    return count;
}

