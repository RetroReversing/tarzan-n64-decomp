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

M2C_UNK freeObjectSlotResources(void *);                      /* extern */

/* Unlinks an actor from its group's list (0x10 holds the group, 0x64 the previous and 0x68 the next link). When the group no longer has members, frees its slot resources. */ void unlinkActorFromGroup(void *actor) {
    void *group;
    void *nextActor;
    void *prevActor;
    void *linkNext;

    group = M2C_FIELD(actor, void **, 0x10);
    if (group != NULL) {
        prevActor = M2C_FIELD(actor, void **, 0x64);
        if (prevActor != NULL) {
            if (prevActor == group) {
                M2C_FIELD(group, void **, 0x68) = (void *) M2C_FIELD(actor, void **, 0x68);
                nextActor = M2C_FIELD(actor, void **, 0x68);
                if (nextActor != NULL) {
                    M2C_FIELD(nextActor, void **, 0x64) = group;
                    goto block_10;
                }
                M2C_FIELD(actor, void **, 0x68) = NULL;
            } else {
                M2C_FIELD(prevActor, void **, 0x68) = (void *) M2C_FIELD(actor, void **, 0x68);
                linkNext = M2C_FIELD(actor, void **, 0x68);
                if (linkNext != NULL) {
                    M2C_FIELD(linkNext, void **, 0x64) = (void *) M2C_FIELD(actor, void **, 0x64);
                }
                goto block_10;
            }
        } else {
            M2C_FIELD(group, void **, 0x68) = (void *) M2C_FIELD(actor, void **, 0x68);
block_10:
            M2C_FIELD(actor, void **, 0x68) = NULL;
        }
        M2C_FIELD(actor, void **, 0x64) = NULL;
    }
    if (M2C_FIELD(group, void **, 0x68) == NULL) {
        freeObjectSlotResources(M2C_FIELD(actor, void **, 0x10));
        M2C_FIELD(actor, void **, 0x10) = NULL;
    }
}

