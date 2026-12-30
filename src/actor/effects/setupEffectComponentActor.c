#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to initEffectComponentActor (matched), with its names changed by decompdecomp */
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

s32 freeActor(void *);
void attachToOwner(void *);
void * initTaggedComponent(s32, void *);
extern s32 assetBlockBase;
extern M2C_UNK initSpriteEffectActor;

typedef struct { unsigned char pad_0[16]; int field_10; unsigned char pad_14[146]; short field_A6; unsigned char pad_A8[152]; short field_140; } __repair_record_temp_a0;

/* Sets up an effect component on an actor: links the component to its owner and tags the actor as an effect. If the actor has no component, it is freed. */
/* Sets up an effect component on an actor: links the component to its owner and tags the actor as an effect. If the actor has no component, it is freed. */ void setupEffectComponentActor(void *actor) {
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (component != NULL) {
        ((__repair_record_temp_a0*)component)->field_A6 = 1;
        ((__repair_record_temp_a0*)component)->field_140 = 0;
        ((__repair_record_temp_a0*)component)->field_10 = (s32) (assetBlockBase + 0xAF8);
        attachToOwner(component);
        initTaggedComponent((s32) actor, (unsigned char *)(&initSpriteEffectActor) + 0x40);
        M2C_FIELD(actor, s16 *, 0x4A) = 1;
        M2C_FIELD(actor, s32 *, 0x4C) = 0;
        M2C_FIELD(actor, s16 *, 0x48) = 4;
        return;
    }
    freeActor(actor);
}

