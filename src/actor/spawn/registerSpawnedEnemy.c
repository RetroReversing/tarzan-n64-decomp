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
M2C_UNK initTaggedComponent(void *, M2C_UNK *);           /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK D_80247508;

/* Turns a spawned enemy on: sets flag 0x1000, sets up its component if it has one, initialises the
 * tagged component from D_80247508, clears its state timers, then links it into the active actor list. */
void registerSpawnedEnemy(SpawnedEnemy *enemy) {
    SpawnComponent *component;

    enemy->flags28 |= 0x1000;
    component = enemy->component;
    if (component != NULL) {
        component->unkA6 = 1;
        component->unk140 = 0;
        component->unk10 = (s32) (assetBlockBase + 0x804);
        attachToOwner(component);
        initTaggedComponent(enemy, &D_80247508);
        enemy->stateParam = 0;
        enemy->stateTimer = 0;
    }
    addToListHead(&activeActorList, enemy);
}

