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

M2C_UNK queueIdleEntryLoad(void *);                      /* extern */

/* Links node into its owner's child list, placing it right after the owner. An owner that is not active is first passed to queueIdleEntryLoad and then linked anyway. */ void attachToOwner(void *node) {
    void *owner;
    void *oldNext;

    owner = M2C_FIELD(node, void **, 0x10);
    if (owner != NULL) {
        if ((M2C_FIELD(owner, s32 *, 0xC) != 0) || (M2C_FIELD(owner, s32 *, 8) != -1)) {
            oldNext = M2C_FIELD(owner, void **, 0x68);
            if (oldNext != NULL) {
                M2C_FIELD(node, void **, 0x68) = oldNext;
                M2C_FIELD(oldNext, void **, 0x64) = node;
            }
            M2C_FIELD(node, void **, 0x64) = owner;
            M2C_FIELD(owner, void **, 0x68) = node;
            return;
        }
        queueIdleEntryLoad(owner);
        M2C_FIELD(owner, void **, 0x68) = node;
        M2C_FIELD(node, void **, 0x64) = owner;
    }
}

