#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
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
extern s32 D_800E18A4;
extern void *D_8019212C;
extern M2C_UNK D_80246A14;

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

/* Sets up an enemy actor's component (state, asset data and template), attaches it to the actor, and links the actor into the enemy list. */ void initEnemyActor(void *arg0) {
    void *comp;

    comp = (((Rec_func_801FCC94_arg0 *) arg0)->m38);
    if (comp != NULL) {
        (((Rec_func_801FCC94_temp_s0 *) comp)->mA6) = 2;
        (((Rec_func_801FCC94_temp_s0 *) comp)->m140) = 0;
        (((Rec_func_801FCC94_temp_s0 *) comp)->m10) = (s32) (D_800E18A4 + 0x798);
        func_8000BEA4(comp);
        (((Rec_func_801FCC94_temp_s0 *) comp)->mA0) = 0x400;
        func_8000E9FC(arg0, &D_80246A14);
        (((Rec_func_801FCC94_arg0 *) arg0)->m48) = 0;
        (((Rec_func_801FCC94_arg0 *) arg0)->m4A) = 0;
        (((Rec_func_801FCC94_arg0 *) arg0)->m50) = (s32) M2C_FIELD((((Rec_func_801FCC94_temp_s0 *) comp)->m114), s32 *, 0xC);
        advancePathFollower(arg0, comp, 0, 0x40);
    }
    func_8000B3E8(&D_8019212C, arg0);
}

