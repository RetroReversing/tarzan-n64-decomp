#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to initTrackActorWithTemplate (matched), with its names changed by decompdecomp */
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

void addToListHead(void **, void *); /* matched callee */
void attachToOwner(void *); /* matched callee */
M2C_UNK initTaggedComponent(void *, M2C_UNK *);           /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK trackActorTemplate;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0xC];
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
} Rec_func_802484D0_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_func_802484D0_temp_a0;

/* Marks the actor as initialized and, if it has a component, sets up that component from the track actor template, then links the actor into the active actor list. */ /* Marks the actor as initialized and, if it has a component, sets up that component from the track asset block template, then links the actor into the active actor list. */ void registerSpawnedEnemy(void *actor) {
    void *component;

    component = (((Rec_func_802484D0_arg0 *) actor)->m38);
    (((Rec_func_802484D0_arg0 *) actor)->m28) = (s32) ((((Rec_func_802484D0_arg0 *) actor)->m28) | 0x1000);
    if (component != NULL) {
        (((Rec_func_802484D0_temp_a0 *) component)->mA6) = 1;
        (((Rec_func_802484D0_temp_a0 *) component)->m140) = 0;
        (((Rec_func_802484D0_temp_a0 *) component)->m10) = (s32) (assetBlockBase + 0x804);
        attachToOwner(component);
        initTaggedComponent(actor, &trackActorTemplate);
        (((Rec_func_802484D0_arg0 *) actor)->m4A) = 0;
        (((Rec_func_802484D0_arg0 *) actor)->m48) = 0;
    }
    addToListHead(&activeActorList, actor);
}

