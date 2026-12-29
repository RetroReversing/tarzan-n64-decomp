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
void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s32 countActorsWithId(void *, s32); /* matched callee */
void setEnemyVariant(s32, void *, s32); /* matched callee */
void deactivateEntryById(s32); /* matched callee */
void freeEntryById(s32); /* matched callee */
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK armEnemyAttackTimer;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    M2C_UNK *m34;
    M2C_UNK *m38;
    char pad3C[0x6];
    u16 m42;
    char pad44[0x2];
    u16 m46;
    s16 m48;
    s16 m4A;
} GatedEnemy;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} EnemyComponent;
typedef struct {
    char pad0[0x10];
    M2C_UNK *m10;
} SpawnRecordRef;
typedef struct {
    char pad0[0x10];
    s32 m10;
} SpawnParamsRef;

/* Enemy setup gated by flag 0x8000: while fewer than two enemies share its id, entry 0x1016 is kept active, otherwise it is cleared and the enemy gets its component, attack timer, record flags and variant before joining enemyList. */
void initCountGatedEnemy(void *enemy) {
    void *component;
    void *tagged;
    void *record;
    void *params;

    (((GatedEnemy *) enemy)->m28) = (s32) ((((GatedEnemy *) enemy)->m28) | 0x1004);
    if ((((GatedEnemy *) enemy)->m42) & 0x8000) {
        if (countActorsWithId(enemyList, (s32) (((GatedEnemy *) enemy)->m46)) < 2) {
            freeEntryById(0x1016);
        }
    } else {
        deactivateEntryById(0x1016);
        component = (((GatedEnemy *) enemy)->m38);
        if (component != NULL) {
            (((EnemyComponent *) component)->mA6) = 1;
            (((EnemyComponent *) component)->m140) = 0x100;
            (((EnemyComponent *) component)->m10) = (s32) (assetBlockBase + 0xB64);
            tagged = initTaggedComponent((s32) enemy, (unsigned char *)(&armEnemyAttackTimer) + 0x5C);
            if (tagged != NULL) {
                setSequenceIndex(tagged, 0);
            }
            record = (((GatedEnemy *) enemy)->m34);
            (((GatedEnemy *) enemy)->m48) = 0;
            (((GatedEnemy *) enemy)->m4A) = 0;
            if (record != NULL) {
                if (M2C_FIELD((((SpawnRecordRef *) record)->m10), u16 *, 2) & 0x100) {
                    (((GatedEnemy *) enemy)->m4A) = 0x80;
                }
                params = M2C_FIELD((((GatedEnemy *) enemy)->m34), M2C_UNK **, 0x10);
                if (params != NULL) {
                    setEnemyVariant((s32) enemy, component, (((SpawnParamsRef *) params)->m10));
                }
            }
        }
        addToListHead(&enemyList, enemy);
    }
}

