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

typedef struct {
    unsigned char pad0[3];
    unsigned char mode;
    unsigned char pad4[8];
    int mC;
    int *m10;
    short m14;
    short m16;
    short m18;
} Obj;
extern s32 assetBlockBase;
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
void setSequenceIndex(Obj *obj, s32 index);
void * spawnComponent(void *owner, s32 size, s32 nodeType);
extern s32 updateEnemyPatrolAlt2;

typedef struct {
    char pad0[0x38];
    void *childComp;
} ActorChildSlot;
typedef struct {
    char pad0[0xC];
    s32 mC;
    void *m10;
    char pad14[0x14];
    s32 m28;
    s32 m2C;
    char pad30[0x10];
    s32 m40;
    char pad44[0x4];
    s32 m48;
    char pad4C[0x10];
    s32 m5C;
    s32 m60;
} LinkComponent;

/* Spawns a 0x7C-byte link component for the actor, points its tag at the asset block, attaches it to the actor's child slot and sets its sequence index and timers. */
void initSpawnLinkComponent(void *actor) {
    void *linkComp;

    linkComp = spawnComponent(actor, 0x7C, 0x10000000);
    if (linkComp != NULL) {
        M2C_FIELD((((ActorChildSlot *) actor)->childComp), s32 *, 0x10) = (s32) (assetBlockBase + 0x1BD8);
        (((LinkComponent *) linkComp)->m10) = initTaggedComponent((s32) actor, (unsigned char *)(&updateEnemyPatrolAlt2) + 8);
        attachToOwner((((ActorChildSlot *) actor)->childComp));
        setSequenceIndex((((LinkComponent *) linkComp)->m10), 0);
        (((LinkComponent *) linkComp)->mC) = 3;
        M2C_FIELD((((ActorChildSlot *) actor)->childComp), s16 *, 0xA6) = 1;
        M2C_FIELD((((ActorChildSlot *) actor)->childComp), u8 *, 0x75) = 0xFF;
        (((LinkComponent *) linkComp)->m28) = 3;
        (((LinkComponent *) linkComp)->m48) = 0;
        (((LinkComponent *) linkComp)->m2C) = 0;
        (((LinkComponent *) linkComp)->m5C) = 0;
        (((LinkComponent *) linkComp)->m60) = 0;
        (((LinkComponent *) linkComp)->m40) = (s32) (M2C_FIELD((((ActorChildSlot *) actor)->childComp), s32 *, 0x18) + 0x800);
    }
}
