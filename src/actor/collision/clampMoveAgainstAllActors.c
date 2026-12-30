#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

s32 clampMoveAgainstBarriers(s32, void *, s32);                /* extern */
extern void *activeActorList;

/* Walks every active actor and its child chain (children at +0x38, siblings at +0x34) and narrows
 * maxMove through clampMoveAgainstBarriers for each child other than the mover. The final limit is
 * not returned. */
void clampMoveAgainstAllActors(s32 mover, s32 maxMove) {
    s32 limit;
    void *child;
    void *actor;

    actor = activeActorList;
    limit = maxMove;
    if (actor != NULL) {
        do {
            child = M2C_FIELD(actor, void **, 0x38);
            if (child != NULL) {
                do {
                    if (mover != child) {
                        limit = clampMoveAgainstBarriers(mover, child, limit);
                    }
                    child = M2C_FIELD(child, void **, 0x34);
                } while (child != NULL);
            }
            actor = M2C_FIELD(actor, void **, 0x20);
        } while (actor != NULL);
    }
}

