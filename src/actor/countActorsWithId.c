#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

/* Counts the actors in a linked list (next pointer at +0x20) whose id at +0x46 matches actorId. */ s32 countActorsWithId(void *firstActor, s32 actorId) {
    s32 count;
    u16 actorIdField;
    void *actor;

    actor = firstActor;
    count = 0;
    if (actor != NULL) {
        do {
            actorIdField = M2C_FIELD(actor, u16 *, 0x46);
            actor = M2C_FIELD(actor, void **, 0x20);
            count += actorIdField == (actorId & 0xFFFF);
        } while (actor != NULL);
    }
    return count;
}

