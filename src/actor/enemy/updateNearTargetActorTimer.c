#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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
void freeActorWithLinkedFlag(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
M2C_UNK func_80163F64_code_8015C000();              /* extern */
extern s32 nearTargetTriggered;
extern void *playerNode;

/* While the near-target flag is set, counts the actor's component timer down and frees the actor once it passes -0xB00; otherwise it marks the actor as a near-target hit. */ void updateNearTargetActorTimer(void *actor) {
    s32 timer;
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (component != NULL) {
        checkActorHitBoxes(actor);
        if (nearTargetTriggered != 0) {
            M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0x8000);
            if (M2C_FIELD(actor, u16 *, 0x4A) != 1) {
                timer = M2C_FIELD(component, s32 *, 0x18) - 0x14;
                M2C_FIELD(component, s32 *, 0x18) = timer;
                if (timer < -0xB00) {
                    freeActorWithLinkedFlag(actor);
                    return;
                }
                goto block_7;
            }
            if (M2C_FIELD(component, s32 *, 0x110) == M2C_FIELD(playerNode, s32 *, 0x110)) {
                M2C_FIELD(actor, u16 *, 0x4A) = 2U;
            }
        }
    }
block_7:
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

