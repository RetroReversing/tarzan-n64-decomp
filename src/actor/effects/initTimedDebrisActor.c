#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern s32 activeActorList;
extern s32 assetBlockBase;
u32 Rand_Range(u32 range);
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
extern s32 updateBouncingDebris;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
    s32 m4C;
    s32 m50;
} Rec_initTimedDebrisActor_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_initTimedDebrisActor_temp_v0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x61];
    u8 m75;
    char pad76[0x30];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_initTimedDebrisActor_temp_s0;

/* Copies a value from the owner component, sets up the debris component, registers the actor in the active list and gives it a random lifetime. */ void initTimedDebrisActor(void *actor) {
    void *debrisComp;
    void *ownerComp;

    ownerComp = (((Rec_initTimedDebrisActor_arg0 *) actor)->m34);
    if (ownerComp != NULL) {
        (((Rec_initTimedDebrisActor_arg0 *) actor)->m4A) = (s16) M2C_FIELD((((Rec_initTimedDebrisActor_temp_v0 *) ownerComp)->m10), s32 *, 4);
    }
    debrisComp = (((Rec_initTimedDebrisActor_arg0 *) actor)->m38);
    if (debrisComp != NULL) {
        (((Rec_initTimedDebrisActor_temp_s0 *) debrisComp)->m10) = (s32) (assetBlockBase + 0x1B00);
        attachToOwner(debrisComp);
        (((Rec_initTimedDebrisActor_temp_s0 *) debrisComp)->mA6) = 1;
        (((Rec_initTimedDebrisActor_temp_s0 *) debrisComp)->m140) = 0x130;
        (((Rec_initTimedDebrisActor_temp_s0 *) debrisComp)->m75) = 0xFF;
        addToListHead((void **) &activeActorList, actor);
        initTaggedComponent((s32) actor, (unsigned char *)(&updateBouncingDebris) + 0x78);
        (((Rec_initTimedDebrisActor_arg0 *) actor)->m48) = 0;
        (((Rec_initTimedDebrisActor_arg0 *) actor)->m4C) = (s32) (Rand_Range(0x32U) + 0x14);
        (((Rec_initTimedDebrisActor_arg0 *) actor)->m50) = 0;
    }
}

