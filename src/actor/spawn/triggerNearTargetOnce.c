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

s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
s32 func_801607C0_code_8015C000(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 nearTargetTriggered;

/* Once the actor's component is near its target, sets the near-target flag and plays the trigger sound. Frees the actor when it leaves the bounds. */ void triggerNearTargetOnce(void *actor) {
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if ((component != NULL) && (nearTargetTriggered == 0) && (func_801607C0_code_8015C000(component, 0xF0, 0, 0) != 0)) {
        nearTargetTriggered = 1;
        playSfxAt(0x184, NULL, NULL);
        M2C_FIELD(actor, s16 *, 0x48) = (s16) nearTargetTriggered;
        M2C_FIELD(component, s16 *, 0xC) = 0x2010;
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

