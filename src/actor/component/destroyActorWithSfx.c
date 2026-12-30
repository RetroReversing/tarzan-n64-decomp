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

void freeActorWithLinkedFlag(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
M2C_UNK func_80242060_code_80240000_E91A0(s32);     /* extern */
extern s32 D_802499F0;

/* Destroys an actor that has a component when the global flag is set: runs the component's teardown, plays sound 0x16A at the component's position, then frees the actor. */ void destroyActorWithSfx(void *actor) {
    s32 component;

    component = M2C_FIELD(actor, s32 *, 0x38);
    if ((component != 0) && (D_802499F0 != 0)) {
        func_80242060_code_80240000_E91A0(component);
        playSfxAt(0x16A, NULL, component + 0x14);
        freeActorWithLinkedFlag(actor);
    }
}

