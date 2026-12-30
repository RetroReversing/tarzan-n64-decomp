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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_8000BEA4(void *); /* matched callee */
M2C_UNK func_8000AD60(void *);                      /* extern */
M2C_UNK func_8000E9FC(void *, void *);              /* extern */
extern s32 D_800E18A4;
extern M2C_UNK func_80247308_code_80240000;

/* Sets up the actor's owned component if it has one, pointing it at the asset block and attaching it to the actor; then frees the actor if its flag at +0x44 is set. */ void setupOwnedComponent(void *actor) {
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (D_800E18A4 + 0x1734);
        func_8000BEA4(component);
        func_8000E9FC(actor, (M2C_UNK *)((s8 *)&func_80247308_code_80240000 + 0x60));
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        func_8000AD60(actor);
    }
}

