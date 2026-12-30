#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to initLinkedActorState (matched), with its names changed by decompdecomp */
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
extern s32 D_800E18A4;
extern M2C_UNK D_802485AC;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    void *m34;
    void *m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x8];
    s16 m48;
    u16 m4A;
} Rec_func_801FFDEC_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    char padA8[0x98];
    s16 m140;
} Rec_func_801FFDEC_temp_a0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801FFDEC_temp_v1;

/* Marks the actor with flag 0x1000, resets its linked actor's state, and copies the parent's status bits into this actor's flags. */ /* Sets flag 0x1000 on the actor and initialises its linked actor. Then resets this actor's timers and sets its flag bits from the parent and grandparent flags. */ /* Marks the actor with flag 0x1000, resets its linked actor's state and copies the parent's status bits into this actor's flags. */ void initAttachedActor(void *actor) {
    void *linkedActor;
    void *parentActor;

    linkedActor = (((Rec_func_801FFDEC_arg0 *) actor)->m38);
    (((Rec_func_801FFDEC_arg0 *) actor)->m28) = (s32) ((((Rec_func_801FFDEC_arg0 *) actor)->m28) | 0x1000);
    if (linkedActor != NULL) {
        (((Rec_func_801FFDEC_temp_a0 *) linkedActor)->mA6) = 1;
        (((Rec_func_801FFDEC_temp_a0 *) linkedActor)->m140) = 0;
        (((Rec_func_801FFDEC_temp_a0 *) linkedActor)->m10) = (s32) (D_800E18A4 + 0xF30);
        func_8000BEA4(linkedActor);
        func_8000E9FC(actor, &D_802485AC);
        parentActor = (((Rec_func_801FFDEC_arg0 *) actor)->m34);
        (((Rec_func_801FFDEC_arg0 *) actor)->m48) = 0;
        (((Rec_func_801FFDEC_arg0 *) actor)->m4A) = 0U;
        (((Rec_func_801FFDEC_arg0 *) actor)->m3E) = 0x200;
        if (parentActor != NULL) {
            if (M2C_FIELD((((Rec_func_801FFDEC_temp_v1 *) parentActor)->m10), u16 *, 2) & 0x100) {
                (((Rec_func_801FFDEC_arg0 *) actor)->m4A) = (u16) ((((Rec_func_801FFDEC_arg0 *) actor)->m4A) | 0x80);
            }
            if (M2C_FIELD(M2C_FIELD((((Rec_func_801FFDEC_arg0 *) actor)->m34), M2C_UNK **, 0x10), u16 *, 2) & 0x200) {
                (((Rec_func_801FFDEC_arg0 *) actor)->m4A) = (u16) ((((Rec_func_801FFDEC_arg0 *) actor)->m4A) | 0x100);
            }
        }
    }
    func_8000B3E8(&D_8009ED00, actor);
}

