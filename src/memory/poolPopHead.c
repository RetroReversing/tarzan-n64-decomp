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

/* Removes the head node from a pool list and returns it, or NULL if the list is empty. The list keeps its head at +0xC, its tail at +0x8 and the link slot the head came through at +0x10. */
M2C_UNK *poolPopHead(void *list) {
    M2C_UNK **lastLink;
    M2C_UNK *node;
    M2C_UNK *result;

    result = NULL;
    if (list != NULL) {
        node = M2C_FIELD(list, M2C_UNK **, 0xC);
        if (node != NULL) {
            lastLink = M2C_FIELD(list, M2C_UNK ***, 0x10);
            M2C_FIELD(list, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
            if (lastLink != NULL) {
                *lastLink = *node;
                M2C_FIELD(list, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
                if (*node == NULL) {
                    M2C_FIELD(list, M2C_UNK ***, 8) = lastLink;
                    goto block_10;
                }
                return node;
            }
            if (M2C_FIELD(list, M2C_UNK ***, 8) == node) {
                M2C_FIELD(list, M2C_UNK ***, 8) = NULL;
            }
            M2C_FIELD(list, M2C_UNK **, 4) = (M2C_UNK *) *node;
            M2C_FIELD(list, M2C_UNK **, 0xC) = (M2C_UNK *) *node;
            *node = NULL;
block_10:
            result = node;
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return result;
        }
    }
    return result;
}

