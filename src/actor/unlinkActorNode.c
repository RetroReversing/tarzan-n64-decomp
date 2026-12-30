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

/* Unlinks an actor from its neighbours in the doubly linked list (prev at +0x14, next at +0x18), then clears its own links. */
void unlinkActorNode(void *actor) {
    void *prevActor;
    void *nextActor;

    prevActor = M2C_FIELD(actor, void **, 0x14);
    if (prevActor != NULL) {
        M2C_FIELD(prevActor, void **, 0x18) = (void *) M2C_FIELD(actor, void **, 0x18);
    }
    nextActor = M2C_FIELD(actor, void **, 0x18);
    if (nextActor != NULL) {
        M2C_FIELD(nextActor, void **, 0x14) = (void *) M2C_FIELD(actor, void **, 0x14);
    }
    M2C_FIELD(actor, void **, 0x14) = NULL;
    M2C_FIELD(actor, void **, 0x18) = NULL;
}
