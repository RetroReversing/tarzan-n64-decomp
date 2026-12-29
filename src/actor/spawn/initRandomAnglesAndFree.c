#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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

u32 Rand_Range(u32);
s32 freeActor(void *);
extern s32 cameraState;
extern M2C_UNK func_801FFEBC;

/* Sets up the actor's component with random starting angles (0..0x1000 each) and a state of 1, copies the camera state, and picks two table values using a random index; then frees the actor if its flag at +0x44 is set. */
void initRandomAnglesAndFree(void *actor) {
    s32 tableOffset;
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0xA0) = Rand_Range(0x1000U);
        M2C_FIELD(component, s16 *, 0xA2) = Rand_Range(0x1000U);
        M2C_FIELD(component, s16 *, 0xA4) = Rand_Range(0x1000U);
        M2C_FIELD(component, s32 *, 0x10) = (s32) cameraState;
        tableOffset = Rand_Range(0x10U) * 2;
        M2C_FIELD(component, u16 *, 0xC) = (u16) M2C_FIELD(((unsigned char *)(((unsigned char *)(&func_801FFEBC) + 0xB8)) + tableOffset), u16 *, 0);
        M2C_FIELD(actor, s32 *, 0x4C) = (s32) M2C_FIELD(((unsigned char *)(((unsigned char *)(&func_801FFEBC) + 0xD8)) + tableOffset), u16 *, 0);
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}

