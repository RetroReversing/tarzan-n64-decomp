#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to activateSpawnedEnemyActor (matched), with its names changed by decompdecomp */
extern char activeActorList[];
extern char D_80247028[];
extern int assetBlockBase;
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
void * initTaggedComponent(s32, void *); /* matched callee */
/* Activates a spawned enemy: sets its flag, resets and enables its component bound to the asset block, attaches a tagged component, clears its timers, and links it into the active actor list. */ /* Activates a spawned enemy: sets its flag, resets and enables its component bound to the asset block, attaches a tagged component, clears its timers, and links it into the active actor list. */ void initActorWithSubObject(void *enemy) {
    void *component;
    void *spawnRecord;

    component = M2C_FIELD(enemy, char **, 0x38);
    M2C_FIELD(enemy, s32 *, 0x28) = (s32) (M2C_FIELD(enemy, s32 *, 0x28) | 0x1000);
    if (component != NULL) {
        s32 blockBase = assetBlockBase;
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0x140) = 0;
        M2C_FIELD(component, s32 *, 0x10) = (s32) (blockBase + 0xCA8);
        attachToOwner(component);
        initTaggedComponent((s32) enemy, (void *)D_80247028);
        spawnRecord = M2C_FIELD(enemy, char **, 0x34);
        M2C_FIELD(enemy, s16 *, 0x48) = 0;
        M2C_FIELD(enemy, s16 *, 0x4A) = 0;
        if ((spawnRecord != NULL) && (M2C_FIELD(M2C_FIELD(spawnRecord, char **, 0x10), s32 *, 4) == 1)) {
            M2C_FIELD(enemy, s16 *, 0x4A) = 0x400;
        }
    }
    addToListHead((void **)activeActorList, enemy);
}
