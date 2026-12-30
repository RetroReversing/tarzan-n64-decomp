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

M2C_UNK nudgeOutOfContact(s32, M2C_UNK, void *, M2C_UNK, s32); /* extern */
extern void *activeActorList;

/* Nudges every other component out of contact with the mover. Components whose owner has
 * flag 0x200 set are left alone. */
s32 nudgeActorsOutOfContact(s32 mover, s32 contactParam) {
    void *actor;
    void *component;

    actor = activeActorList;
    if (actor != NULL) {
        do {
            component = M2C_FIELD(actor, void **, 0x38);
            if (component != NULL) {
                do {
                    if ((component != mover) && !(M2C_FIELD(M2C_FIELD(component, void **, -4), s32 *, 0x28) & 0x200)) {
                        nudgeOutOfContact(mover, 0x20, component, 0x10, contactParam);
                    }
                    component = M2C_FIELD(component, void **, 0x34);
                } while (component != NULL);
            }
            actor = M2C_FIELD(actor, void **, 0x20);
        } while (actor != NULL);
    }
    return 0;
}

