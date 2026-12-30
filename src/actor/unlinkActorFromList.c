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

/* Removes an actor from its doubly linked list (prev at +0x1C, next at +0x20, list head pointer at +0x24) and clears its links. */ void unlinkActorFromList(void *actor) {
    void **listHead;
    void *nextInHead;
    void *prevActor;
    void *nextActor;

    listHead = M2C_FIELD(actor, void ***, 0x24);
    if (listHead != NULL) {
        prevActor = M2C_FIELD(actor, void **, 0x1C);
        if (prevActor != NULL) {
            M2C_FIELD(prevActor, void **, 0x20) = (void *) M2C_FIELD(actor, void **, 0x20);
            nextActor = M2C_FIELD(actor, void **, 0x20);
            if (nextActor != NULL) {
                M2C_FIELD(nextActor, void **, 0x1C) = (void *) M2C_FIELD(actor, void **, 0x1C);
            }
        } else {
            nextInHead = M2C_FIELD(actor, void **, 0x20);
            *listHead = nextInHead;
            if (nextInHead != NULL) {
                M2C_FIELD(M2C_FIELD(actor, void **, 0x20), void **, 0x1C) = NULL;
            }
        }
    }
    M2C_FIELD(actor, void **, 0x1C) = NULL;
    M2C_FIELD(actor, void **, 0x20) = NULL;
    M2C_FIELD(actor, void ***, 0x24) = NULL;
}

