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

void * spawnComponent(void *, s32, s32); /* matched callee */
M2C_UNK func_80169EA8_code_8015C000(void *);        /* extern */
extern s32 assetBlockBase;

/* Spawns a 0x70-byte child component on the owner and sets its type and defaults. It then probes the ground under the owner and places the child 0x40 below the owner's component height. */ void spawnGroundedChild(void *ownerActor) {
    void *childActor;
    void *ownerComponent;

    childActor = spawnComponent(ownerActor, 0x70, 0x10000000);
    if (childActor != NULL) {
        M2C_FIELD(M2C_FIELD(ownerActor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
        M2C_FIELD(M2C_FIELD(ownerActor, M2C_UNK **, 0x38), s16 *, 0xC) = 0x200F;
        M2C_FIELD(childActor, s32 *, 0x1C) = 3;
        M2C_FIELD(childActor, s32 *, 0x3C) = 1;
        M2C_FIELD(childActor, s32 *, 0xC) = 0;
        M2C_FIELD(childActor, s32 *, 0x50) = 0;
        M2C_FIELD(childActor, s32 *, 0x54) = 0;
        M2C_FIELD(childActor, s32 *, 0x20) = 0;
        M2C_FIELD(childActor, s32 *, 0x28) = -0x18;
        func_80169EA8_code_8015C000(M2C_FIELD(ownerActor, M2C_UNK **, 0x38));
        ownerComponent = M2C_FIELD(ownerActor, M2C_UNK **, 0x38);
        M2C_FIELD(childActor, s32 *, 0x34) = (s32) ((M2C_FIELD(ownerComponent, s32 *, 0x18) - M2C_FIELD(ownerComponent, s32 *, 0x58)) - 0x40);
    }
}

