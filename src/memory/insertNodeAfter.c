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

/* Links node between prev and prev's next node in a doubly linked list (next at +0xC, prev at +0x10); does nothing when prev has no next. */ void insertNodeAfter(void *node, void *prev) {
    void *next;

    next = M2C_FIELD(prev, void **, 0xC);
    if (next != NULL) {
        M2C_FIELD(next, void **, 0x10) = node;
        M2C_FIELD(node, void **, 0xC) = next;
        M2C_FIELD(node, void **, 0x10) = prev;
        M2C_FIELD(prev, void **, 0xC) = node;
    }
}

