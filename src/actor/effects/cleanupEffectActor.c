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
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK initEffectEmitter;

/* Winds down an effect actor: if it has a child, binds the child to the asset block, attaches it, and starts its emitter at sequence index 1; clears the actor's +0x48 field, and frees the actor if its flag at +0x44 is set. */
void cleanupEffectActor(void *actor) {
    void *child;
    void *emitter;

    child = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x10) = (s32) (assetBlockBase + 0x30F0);
        attachToOwner(child);
        M2C_FIELD(child, s16 *, 0xA6) = 1;
        emitter = initTaggedComponent((s32) actor, (unsigned char *)(&initEffectEmitter) + 0x38);
        if (emitter != NULL) {
            setSequenceIndex(emitter, 1);
        }
        M2C_FIELD(actor, s16 *, 0x48) = 0;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}
