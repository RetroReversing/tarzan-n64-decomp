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

/* Unlinks the head node of a pool list (head at +0xC, tail link at +0x8) and returns it, or NULL if the list is empty. */ M2C_UNK *poolTakeHeadNode(void *pool) {
    M2C_UNK **prevLink;
    M2C_UNK *node;
    M2C_UNK *result;

    result = NULL;
    if (pool != NULL) {
        node = M2C_FIELD(pool, M2C_UNK **, 0xC);
        if (node != NULL) {
            prevLink = M2C_FIELD(pool, M2C_UNK ***, 0x10);
            M2C_FIELD(pool, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
            if (prevLink != NULL) {
                *prevLink = *node;
                M2C_FIELD(pool, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
                if (*node == NULL) {
                    M2C_FIELD(pool, M2C_UNK ***, 8) = prevLink;
                    goto block_8;
                }
                return node;
            }
            M2C_FIELD(pool, M2C_UNK **, 4) = (M2C_UNK *) *node;
            M2C_FIELD(pool, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
            *node = NULL;
block_8:
            result = node;
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return result;
        }
    }
    return result;
}

