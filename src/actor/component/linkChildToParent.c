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

M2C_UNK fillEmptySlotEntry(void *);                      /* extern */

/* Pushes child onto the front of parent's child list once the child's source and the parent's slot are loaded; otherwise loads the slot first. */ void linkChildToParent(void *child, void *parent) {
    void *oldHead;
    void *childSource;
    void *slot;

    childSource = M2C_FIELD(child, void **, 0x10);
    if ((childSource != NULL) && ((M2C_FIELD(childSource, s32 *, 0xC) != 0) || (M2C_FIELD(childSource, s32 *, 8) != -1))) {
        slot = M2C_FIELD(parent, s32 *, 0) + (M2C_FIELD(parent, s32 *, 8) * 8);
        if ((M2C_FIELD(slot, s32 *, 0x34) != 0) || (M2C_FIELD(slot, s32 *, 0x30) != -1)) {
            oldHead = M2C_FIELD(parent, void **, 0xC);
            if (oldHead != NULL) {
                M2C_FIELD(child, void **, 0x68) = oldHead;
                M2C_FIELD(oldHead, void **, 0x64) = child;
            }
            M2C_FIELD(child, void **, 0x64) = parent;
            M2C_FIELD(parent, void **, 0xC) = child;
            return;
        }
        fillEmptySlotEntry(parent);
        M2C_FIELD(parent, void **, 0xC) = child;
        M2C_FIELD(child, void **, 0x64) = parent;
    }
}

