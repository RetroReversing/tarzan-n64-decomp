#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

extern s32 quadBlockTable;

/* Frees the quad block slot a node holds: marks its entry in quadBlockTable as -1, then clears the node's slot index at +0x20. */
void releaseQuadBlockSlot(void *node) {
    s32 slot;

    slot = M2C_FIELD(node, s32 *, 0x20);
    if (slot != 0) {
        *(s32 *)((slot * 4) + quadBlockTable) = -1;
        M2C_FIELD(node, s32 *, 0x20) = 0;
    }
}

