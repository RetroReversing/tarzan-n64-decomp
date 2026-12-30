#include "decompdecomp_sync_c760ace92d338bffdf99.h"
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
void deactivateEntryById(s32); /* matched callee */
void freeEntryById(s32); /* matched callee */
extern void *activeActorList;
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK D_80247364;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    M2C_UNK *m34;
    M2C_UNK *m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x2];
    u16 m42;
    char pad44[0x2];
    u16 m46;
    s16 m48;
    u16 m4A;
} TriggerEnemy;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} TriggerTracker;
typedef struct {
    char pad0[0x10];
    M2C_UNK *m10;
} TriggerLinkNode;
typedef struct {
    char pad0[0x10];
    s32 m10;
} TriggerVariantNode;

/* Per-frame update for a trigger-spawned enemy, variant B: while flag 0x8000 is set it frees
   entry 0x1015 when fewer than two actors with id 53 are alive; otherwise it deactivates that
   entry, sets up its tracker and variant once, and links the enemy into enemyList. */
void updateTriggerSpawnedEnemyAlt(void *enemy) {
    s32 nearbyCount;
    void *tracker;
    void *linked;
    void *variantNode;

    (((TriggerEnemy *) enemy)->m28) = (s32) ((((TriggerEnemy *) enemy)->m28) | 0x1004);
    if ((((TriggerEnemy *) enemy)->m42) & 0x8000) {
        nearbyCount = countActorsWithId(enemyList, (s32) (((TriggerEnemy *) enemy)->m46));
        if ((nearbyCount + countActorsWithId(activeActorList, 53)) < 2) {
            freeEntryById(0x1015);
        }
    } else {
        deactivateEntryById(0x1015);
        tracker = (((TriggerEnemy *) enemy)->m38);
        if (tracker != NULL) {
            (((TriggerTracker *) tracker)->mA6) = 1;
            (((TriggerTracker *) tracker)->m140) = 0x100;
            (((TriggerTracker *) tracker)->m10) = (s32) (assetBlockBase + 0xB64);
            initTaggedComponent((s32) enemy, (unsigned char *)(&D_80247364) + 0x58);
            (((TriggerEnemy *) enemy)->m48) = 0;
            (((TriggerEnemy *) enemy)->m4A) = 0U;
        }
        linked = (((TriggerEnemy *) enemy)->m34);
        if (linked != NULL) {
            (((TriggerEnemy *) enemy)->m3E) = (s16) M2C_FIELD((((TriggerLinkNode *) linked)->m10), s32 *, 4);
            (((TriggerEnemy *) enemy)->m4A) = (u16) M2C_FIELD(M2C_FIELD((((TriggerEnemy *) enemy)->m34), M2C_UNK **, 0x10), s32 *, 8);
            variantNode = M2C_FIELD((((TriggerEnemy *) enemy)->m34), M2C_UNK **, 0x10);
            if (variantNode != NULL) {
                setEnemyVariant((s32) enemy, tracker, (((TriggerVariantNode *) variantNode)->m10));
            }
        }
        if ((((TriggerEnemy *) enemy)->m3E) == 0) {
            (((TriggerEnemy *) enemy)->m3E) = 0x200;
        }
        if ((((TriggerEnemy *) enemy)->m4A) == 0) {
            (((TriggerEnemy *) enemy)->m4A) = 0x32U;
        }
        addToListHead(&enemyList, enemy);
    }
}
