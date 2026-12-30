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

void addToListHead(void **, void *); /* matched callee */
void attachToOwner(void *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK updateSprayTargetAlt;

/* Finishes spawning an actor: points its component at the asset block, attaches it, adds the actor to the active list, and frees the actor if its state flag is set. */
void finishActorSpawn(void *actor) {
    void *component;

    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x3234);
        attachToOwner(component);
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        initTaggedComponent((s32) actor, (unsigned char *)(&updateSprayTargetAlt) + 0xC0);
        addToListHead(&activeActorList, actor);
        M2C_FIELD(actor, s32 *, 0x4C) = 1;
        M2C_FIELD(actor, s32 *, 0x50) = 0;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}
