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

/* Appends child to the end of the chain that starts at head (linked through +0x18), and sets child's back pointer at +0x14 to the old last node. */ void appendActorChild(void *head, void *child) {
    void *last;

    last = head;
    if (M2C_FIELD(last, s32 *, 0x18) != 0) {
        do {
            last = M2C_FIELD(last, void **, 0x18);
        } while (M2C_FIELD(last, s32 *, 0x18) != 0);
    }
    M2C_FIELD(last, void **, 0x18) = child;
    M2C_FIELD(child, void **, 0x14) = last;
}

