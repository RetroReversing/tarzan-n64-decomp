#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to updateTaggedActorSpawn (matched), with its names changed by decompdecomp */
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
void deactivateEntryById(s32); /* matched callee */
void freeEntryById(s32); /* matched callee */
void *relinkSpawnedEnemyAlt2(void *);   /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK D_80248CCC;
extern M2C_UNK updateEnemyAimedShotAi;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0xC];
    M2C_UNK *m38;
    char pad3C[0x6];
    u16 m42;
    char pad44[0x2];
    u16 m46;
} TaggedActor;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
} TaggedActorChild;
typedef struct {
    char pad0[0x10];
    M2C_UNK *m10;
} TaggedLinkedChild;

/* Marks a tagged actor as spawned: sets flags 0x1004, then either frees the 0x1012 entry (when the
 * state bit 0x8000 is set and fewer than two actors share its id) or deactivates it and sets up its
 * child and linked spawn. The actor is then added to the active list. */
/* Marks a tagged actor as spawned (flags 0x1004). With state bit 0x8000 set it frees entry 0x1012 when fewer than two actors share its id; otherwise it deactivates that entry, sets up the child and linked spawn, and adds the actor to the active list. */ void updateTaggedActorSpawnAlt(void *actor) {
    void *child;
    void *linked;

    (((TaggedActor *) actor)->m28) = (s32) ((((TaggedActor *) actor)->m28) | 0x1004);
    if ((((TaggedActor *) actor)->m42) & 0x8000) {
        if (countActorsWithId(activeActorList, (s32) (((TaggedActor *) actor)->m46)) < 2) {
            freeEntryById(0x1012);
        }
    } else {
        deactivateEntryById(0x1012);
        child = (((TaggedActor *) actor)->m38);
        if (child != NULL) {
            (((TaggedActorChild *) child)->mA6) = 1;
            (((TaggedActorChild *) child)->m10) = (s32) (assetBlockBase + 0xA8C);
            initTaggedComponent((s32) actor, (unsigned char *)(&D_80248CCC) + 0x830);
            linked = relinkSpawnedEnemyAlt2(actor);
            if (linked != NULL) {
                (((TaggedLinkedChild *) linked)->m10) = &updateEnemyAimedShotAi;
            }
        }
        addToListHead(&activeActorList, actor);
    }
}

