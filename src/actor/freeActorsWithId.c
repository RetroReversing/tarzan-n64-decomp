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

M2C_UNK freeActor(void *);                      /* extern */
extern void *actorListHead;

/* Frees every active actor whose id at offset 0x46 matches actorId. */ void freeActorsWithId(s32 actorId) {
    void *next;
    void *actor;

    actor = actorListHead;
    if (actor != NULL) {
        do {
            next = M2C_FIELD(actor, void **, 0x10);
            if ((M2C_FIELD(actor, s32 *, 0) & 1) && (M2C_FIELD(actor, u16 *, 0x46) == (actorId & 0xFFFF))) {
                freeActor(actor);
            }
            actor = next;
        } while (actor != NULL);
    }
}

