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

extern void *freeNodePool;

/* Releases a pool node: if its parent is idle, unlinks the parent from its list and returns it to the free pool; otherwise detaches the node from the pool list. */ void releasePoolNode(void *node) {
    void *parent;
    void *oldFreeHead;
    void *nextSibling;
    void *prev;
    void *next;

    parent = M2C_FIELD(node, void **, 0x10);
    if ((parent != NULL) && (M2C_FIELD(parent, s32 *, 0x14) == 0)) {
        prev = M2C_FIELD(parent, void **, 0xC);
        if (prev != NULL) {
            M2C_FIELD(prev, void **, 8) = (void *) M2C_FIELD(parent, void **, 8);
        } else {
            *M2C_FIELD(parent, void ***, 0x18) = M2C_FIELD(parent, void **, 8);
        }
        next = M2C_FIELD(parent, void **, 8);
        if (next != NULL) {
            M2C_FIELD(next, void **, 0xC) = (void *) M2C_FIELD(parent, void **, 0xC);
        }
        releasePoolNode(M2C_FIELD(node, void **, 0x14));
        oldFreeHead = freeNodePool;
        freeNodePool = node;
        M2C_FIELD(parent, void **, 8) = oldFreeHead;
        M2C_FIELD(node, void **, 8) = parent;
        return;
    }
    M2C_FIELD(node, void **, 0x14) = NULL;
    M2C_FIELD(node, void **, 8) = (void *) *M2C_FIELD(node, void ***, 0x18);
    *M2C_FIELD(node, void ***, 0x18) = node;
    nextSibling = M2C_FIELD(node, void **, 8);
    M2C_FIELD(node, s32 *, 0xC) = 0;
    if (nextSibling != NULL) {
        M2C_FIELD(nextSibling, void **, 0xC) = node;
    }
}

