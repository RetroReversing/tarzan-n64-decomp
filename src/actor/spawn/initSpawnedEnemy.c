#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern char activeActorList[];
extern char D_802489E8[];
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

u32 Rand_Range(u32); /* matched callee */
void addToListHead(void **, void *); /* matched callee */
void attachToOwner(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */

/* Spawn setup for an enemy: flags it active, primes its component (asset base timer, flags from the spawn record) and links it into activeActorList. */
void initSpawnedEnemy(void *enemy) {
    s32 behaviour;
    s32 spawnFlag;
    void *component;
    void *record;

    component = M2C_FIELD(enemy, char **, 0x38);
    M2C_FIELD(enemy, s32 *, 0x28) = (s32) (M2C_FIELD(enemy, s32 *, 0x28) | 0x1000);
    if (component != NULL) {
        s32 assetBase = assetBlockBase;
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        M2C_FIELD(component, s16 *, 0x140) = 0;
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBase + 0x654);
        attachToOwner(component);
        initTaggedComponent((s32) enemy, (void *)D_802489E8);
        record = M2C_FIELD(enemy, char **, 0x34);
        M2C_FIELD(enemy, s16 *, 0x48) = 0;
        M2C_FIELD(enemy, s16 *, 0x4A) = 0;
        if (record != NULL) {
            if (M2C_FIELD(M2C_FIELD(record, char **, 0x10), u16 *, 2) & 0x100) {
                M2C_FIELD(enemy, s16 *, 0x4A) = 0x80;
            }
            behaviour = M2C_FIELD(M2C_FIELD(M2C_FIELD(enemy, char **, 0x34), char **, 0x10), s32 *, 4);
            spawnFlag = behaviour & 1;
            if (behaviour == 0x63) {
                spawnFlag = Rand_Range(8U) & 1;
            }
            if (spawnFlag & 0xFF) {
                M2C_FIELD(component, s32 *, 0x70) = 1;
                M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0x200);
            }
        }
    }
    addToListHead((void **)activeActorList, enemy);
}

