#include "decompdecomp_sync_5c16948b604c50297bcd.h"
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

void * spawnComponent(void *, s32, s32); /* matched callee */
extern s32 cameraState;

/* Spawns a component on the actor and, if that succeeds, sets up the actor's owner with the camera state, flags and a clear-timer value. */ void spawnCameraComponent(void *actor) {
    void *component;
    void *owner;

    component = spawnComponent(actor, 0x10, 0x10000000);
    if (component != NULL) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) cameraState;
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200B;
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 2;
        owner = M2C_FIELD(actor, M2C_UNK **, 0x38);
        M2C_FIELD(owner, u16 *, 0xE) = (u16) (M2C_FIELD(owner, u16 *, 0xE) | 0x800);
        M2C_FIELD(component, s32 *, 0xC) = 0;
    }
}

