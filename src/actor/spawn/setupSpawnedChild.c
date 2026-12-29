#include "decompdecomp_sync_7508ebbfbdfe1f652bd3.h"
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

void addToListHead(void **head, void *node);
void attachToOwner(void *component);
M2C_UNK initTaggedComponent(void *actor, M2C_UNK *desc);
M2C_UNK advancePathFollower(void *, void *, M2C_UNK, M2C_UNK);
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK D_80247264;

/* Gives a freshly spawned enemy its component: sets up the component, attaches it to the owner, and links the enemy into enemyList. */
void setupSpawnedChild(SpawnedEnemy *actor) {
    SpawnComponent *component;

    component = actor->component;
    if (component != NULL) {
        component->unkA6 = 2;
        component->unk140 = 0;
        component->unk10 = (s32) (assetBlockBase + 0x798);
        attachToOwner(component);
        component->unkA0 = 0x400;
        initTaggedComponent(actor, &D_80247264);
        actor->stateTimer = 0;
        actor->stateParam = 0;
        actor->unk50 = *(s32 *)((s8 *)component->unk114 + 0xC);
        advancePathFollower(actor, component, 0, 0x40);
    }
    addToListHead(&enemyList, actor);
}

