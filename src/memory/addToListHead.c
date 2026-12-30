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

/* Links node in at the front of a doubly linked list whose head pointer is listHead. */ void addToListHead(void **listHead, void *node) {
    void *oldHead;

    oldHead = *listHead;
    if (oldHead != NULL) {
        M2C_FIELD(node, void **, 0x20) = oldHead;
        M2C_FIELD(oldHead, void **, 0x1C) = node;
    }
    *listHead = node;
    M2C_FIELD(node, void ***, 0x24) = listHead;
}

