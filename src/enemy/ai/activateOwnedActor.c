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

void func_8000B3E8(void **, void *); /* matched callee */
void func_8000BEA4(void *); /* matched callee */
M2C_UNK func_8000E9FC(void *, M2C_UNK *);           /* extern */
extern void *D_8009ED00;
extern s32 assetBlockBase;
extern M2C_UNK D_80247938;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0xC];
    s16 m48;
    s16 m4A;
} Rec_func_801C63E8_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_func_801C63E8_temp_a0;

/* Activates the child actor at +0x38: sets its state and data pointer, runs its init and link calls, adds this actor to activeActorList and clears this actor's counters at +0x48 and +0x4A. */ /* Activates the child actor at +0x38 of this actor: sets its state and data pointer, adds this actor to activeActorList, links it to the child and clears this actor's counters at +0x48 and +0x4A. */ void activateOwnedActor(void *arg0) {
    void *childActor;

    childActor = (((Rec_func_801C63E8_arg0 *) arg0)->m38);
    if (childActor != NULL) {
        (((Rec_func_801C63E8_temp_a0 *) childActor)->mA6) = 1;
        (((Rec_func_801C63E8_temp_a0 *) childActor)->m140) = 0x100;
        (((Rec_func_801C63E8_temp_a0 *) childActor)->m10) = (s32) (assetBlockBase + 0xD80);
        func_8000BEA4(childActor);
        func_8000B3E8(&D_8009ED00, arg0);
        func_8000E9FC(arg0, &D_80247938);
        (((Rec_func_801C63E8_arg0 *) arg0)->m48) = 0;
        (((Rec_func_801C63E8_arg0 *) arg0)->m4A) = 0;
    }
}


