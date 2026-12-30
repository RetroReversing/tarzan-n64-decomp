#include "decompdecomp_sync_4a3d6ac1d79c5723394d.h"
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

extern char activeActorList[];
extern s32 assetBlockBase;
void addToListHead(void **listHead, void *node);
void attachToOwner(void *node);
void * initTaggedComponent(s32 owner, void *desc);
s32 func_8016667C_code_8015C000();
extern s32 updateTimedEnemyActor;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
} Rec_initComponentActor_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x58];
    s32 m6C;
    char pad70[0x36];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_initComponentActor_temp_s0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_initComponentActor_temp_v0;

/* Sets up an actor's component: marks it active, sets its timer fields, links it into the active actor list and the owner's child list, creates its tagged component, and copies the timer count from the actor's timer source. */ void initComponentActor(void *actor) {
    void *component;
    void *timerSource;

    component = (((Rec_initComponentActor_arg0 *) actor)->m38);
    if (component != NULL) {
        (((Rec_initComponentActor_temp_s0 *) component)->mA6) = 1;
        (((Rec_initComponentActor_temp_s0 *) component)->m140) = 0x100;
        (((Rec_initComponentActor_temp_s0 *) component)->m6C) = 0x14;
        (((Rec_initComponentActor_temp_s0 *) component)->m10) = (s32) (assetBlockBase + 0xDEC);
        attachToOwner(component);
        addToListHead((void **) activeActorList, actor);
        initTaggedComponent((s32) actor, (unsigned char *)(&updateTimedEnemyActor) + 0xAC);
        timerSource = (((Rec_initComponentActor_arg0 *) actor)->m34);
        (((Rec_initComponentActor_arg0 *) actor)->m48) = 0;
        (((Rec_initComponentActor_arg0 *) actor)->m4A) = 0;
        if (timerSource != NULL) {
            func_8016667C_code_8015C000(component, M2C_FIELD((((Rec_initComponentActor_temp_v0 *) timerSource)->m10), s32 *, 0x10));
        }
    }
}

