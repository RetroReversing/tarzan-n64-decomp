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
M2C_UNK func_8000BEA4(void *);                      /* extern */
M2C_UNK func_8000E9FC(void *, void *);              /* extern */
M2C_UNK updateMirroredComponent(void *, M2C_UNK);             /* extern */
extern s32 D_800E18A4;
extern M2C_UNK updateSprayActor;

/* Resets a spray actor's attached component and link fields, then frees the actor once its free flag at +0x44 is set. */ void resetSprayActor(void *actor) {
    void *component;

    component = M2C_FIELD(actor, void **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (D_800E18A4 + 0x1950);
        func_8000BEA4(component);
        M2C_FIELD(component, s16 *, 0xA6) = 0;
        updateMirroredComponent(actor, 0);
        func_8000E9FC(actor, (char *)&updateSprayActor + 0xA0);
        M2C_FIELD(actor, s16 *, 0x48) = 0;
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        M2C_FIELD(actor, s16 *, 0x4A) = 0;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        func_8000AD60(actor);
    }
}

