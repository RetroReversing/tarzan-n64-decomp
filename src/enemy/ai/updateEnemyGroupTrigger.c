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
s32 countActorsWithId(void *, s32); /* matched callee */
void setEnemyVariant(s32, void *, s32); /* matched callee */
void freeEntryById(s32); /* matched callee */
void deactivateEntryById(s32); /* matched callee */
extern void *activeActorList;
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK updateEnemyAi;

typedef struct {
    char pad0[0x28];
    s32 flags28;
    char pad2C[0x8];
    M2C_UNK *target34;
    M2C_UNK *component38;
    char pad3C[0x6];
    u16 idFlags42;
    char pad44[0x2];
    u16 id46;
    s16 spawnVariant48;
    u16 flags4A;
} EnemyTrigger;
typedef struct {
    char pad0[0x10];
    s32 assetPtr10;
    char pad14[0x92];
    s16 initFlagA6;
    char padA8[0x98];
    s16 flags140;
} EnemyComponent;
typedef struct {
    char pad0[0x10];
    M2C_UNK *link10;
} TriggerTarget;
typedef struct {
    char pad0[0x10];
    s32 link10;
} TriggerTargetLink;

/* Runs each frame for an enemy group trigger. Marks the trigger active, then either reactivates its spawn entry while fewer than two enemies of the group are alive, or deactivates it and sets up the enemy component and its flags. Finally it links the trigger into the active actor list. */
void updateEnemyGroupTrigger(void *arg0) {
    s32 activeCount;
    s32 enemyCount;
    void *component;
    void *target;
    void *targetLink;

    (((EnemyTrigger *) arg0)->flags28) = (s32) ((((EnemyTrigger *) arg0)->flags28) | 0x1004);
    if ((((EnemyTrigger *) arg0)->idFlags42) & 0x8000) {
        activeCount = countActorsWithId(activeActorList, (s32) (((EnemyTrigger *) arg0)->id46));
        enemyCount = countActorsWithId(enemyList, 0x64);
        if ((activeCount + enemyCount + countActorsWithId(enemyList, 0x65)) < 2) {
            freeEntryById(0x1015);
        }
    } else {
        deactivateEntryById(0x1015);
        component = (((EnemyTrigger *) arg0)->component38);
        if (component != NULL) {
            (((EnemyComponent *) component)->initFlagA6) = 1;
            (((EnemyComponent *) component)->flags140) = 0x100;
            (((EnemyComponent *) component)->assetPtr10) = (s32) (assetBlockBase + 0xB64);
            initTaggedComponent((s32) arg0, (unsigned char *)(&updateEnemyAi) + 0x84);
            target = (((EnemyTrigger *) arg0)->target34);
            (((EnemyTrigger *) arg0)->spawnVariant48) = 0;
            (((EnemyTrigger *) arg0)->flags4A) = 0U;
            if (target != NULL) {
                if (M2C_FIELD((((TriggerTarget *) target)->link10), u16 *, 2) & 0x100) {
                    (((EnemyTrigger *) arg0)->flags4A) = 0x80U;
                }
                if (M2C_FIELD(M2C_FIELD((((EnemyTrigger *) arg0)->target34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                    (((EnemyTrigger *) arg0)->flags4A) = (u16) ((((EnemyTrigger *) arg0)->flags4A) | 0x100);
                }
                if (M2C_FIELD(M2C_FIELD((((EnemyTrigger *) arg0)->target34), M2C_UNK **, 0x10), u16 *, 2) & 0x400) {
                    (((EnemyTrigger *) arg0)->flags4A) = (u16) ((((EnemyTrigger *) arg0)->flags4A) | 0x200);
                }
                if (M2C_FIELD(M2C_FIELD((((EnemyTrigger *) arg0)->target34), M2C_UNK **, 0x10), u16 *, 2) & 0x800) {
                    (((EnemyTrigger *) arg0)->flags4A) = (u16) ((((EnemyTrigger *) arg0)->flags4A) | 0x400);
                }
                targetLink = M2C_FIELD((((EnemyTrigger *) arg0)->target34), M2C_UNK **, 0x10);
                if (targetLink != NULL) {
                    setEnemyVariant((s32) arg0, component, (((TriggerTargetLink *) targetLink)->link10));
                }
            }
        }
        addToListHead(&activeActorList, arg0);
    }
}
