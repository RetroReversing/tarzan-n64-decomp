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

void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK updateCoinCollectBurst;

/* When the actor has an owner, attaches the actor to it, sets the owner's state and flags, and tags the actor's component. */ void setupEnemyComponentState(void *actor) {
    void *owner;

    owner = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (owner != NULL) {
        M2C_FIELD(owner, s32 *, 0x10) = (s32) (assetBlockBase + 0x315C);
        attachToOwner(owner);
        M2C_FIELD(owner, s16 *, 0xA6) = 1;
        M2C_FIELD(owner, u16 *, 0xA2) = (u16) (M2C_FIELD(owner, u16 *, 0xA2) + 0x400);
        M2C_FIELD(actor, s16 *, 0x48) = 0;
        initTaggedComponent((s32) actor, (unsigned char *)(&updateCoinCollectBurst) + 0x4C);
    }
}

