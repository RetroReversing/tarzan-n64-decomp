#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

M2C_UNK func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
M2C_UNK func_8000EC54();                            /* extern */

/* Runs the actor's per-frame child update if it has one, then frees the actor once it has left the play area. */ void updateActorAndCull(void *actor) {
    if (M2C_FIELD(actor, s32 *, 0x38) != 0) {
        func_8000EC54();
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

