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

void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
void * spawnComponent(void *, s32, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK initEnemyActorWithList;

/* Attaches a sequenced component to the actor, starts its sequence at index 1, steps the actor's track, and resets the actor's component fields. */
void spawnSequencedComponent(void *actor) {
    void *component;
    void *sequence;

    component = spawnComponent(actor, 0x1C, 0x10000000);
    if (component != NULL) {
        sequence = initTaggedComponent((s32) actor, (unsigned char *)(&initEnemyActorWithList) + 0x60);
        M2C_FIELD(component, M2C_UNK **, 0x18) = sequence;
        setSequenceIndex(sequence, 1);
        stepActorTrack(actor);
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x1BD8);
        M2C_FIELD(component, s32 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x6C) = -0x40;
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 0;
    }
}
