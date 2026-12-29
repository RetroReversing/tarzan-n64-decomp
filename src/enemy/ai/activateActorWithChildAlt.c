#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
/* identical to activateActorWithChild (matched), with its names changed by decompdecomp */
/* identical to activateActorWithChildAlt (matched), with its names changed by decompdecomp */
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

void func_8000B3E8(void **, void *); /* matched callee */
void func_8000BEA4(void *); /* matched callee */
M2C_UNK func_8000E9FC(void *, M2C_UNK *);           /* extern */
M2C_UNK advancePathFollower(void *, void *, M2C_UNK, M2C_UNK); /* extern */
extern s32 assetBlockBase;
extern void *enemyList;
extern M2C_UNK D_80249548;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_801FCC94_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x8C];
    s16 mA0;
    char padA2[0x4];
    s16 mA6;
    char padA8[0x6C];
    void *m114;
    char pad118[0x28];
    s16 m140;
} Rec_func_801FCC94_temp_s0;

/* Identical copy of activateActorWithChild: sets up the actor's child object, attaches it to the owner, and adds the actor to the active list. */ /* Sets up the actor's child object, attaches it to the actor's owner, and adds the actor to the active list. */ void activateActorWithChildAlt(void *actor) {
    void *childActor;

    childActor = (((Rec_func_801FCC94_arg0 *) actor)->m38);
    if (childActor != NULL) {
        (((Rec_func_801FCC94_temp_s0 *) childActor)->mA6) = 2;
        (((Rec_func_801FCC94_temp_s0 *) childActor)->m140) = 0;
        (((Rec_func_801FCC94_temp_s0 *) childActor)->m10) = (s32) (assetBlockBase + 0x798);
        func_8000BEA4(childActor);
        (((Rec_func_801FCC94_temp_s0 *) childActor)->mA0) = 0x400;
        func_8000E9FC(actor, &D_80249548);
        (((Rec_func_801FCC94_arg0 *) actor)->m48) = 0;
        (((Rec_func_801FCC94_arg0 *) actor)->m4A) = 0;
        (((Rec_func_801FCC94_arg0 *) actor)->m50) = (s32) M2C_FIELD((((Rec_func_801FCC94_temp_s0 *) childActor)->m114), s32 *, 0xC);
        advancePathFollower(actor, childActor, 0, 0x40);
    }
    func_8000B3E8(&enemyList, actor);
}

