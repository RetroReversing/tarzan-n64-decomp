#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in activateActorEntryAlt in TARZAN (matched), with its names changed by decompdecomp */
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
M2C_UNK func_8000AD60(void *);                      /* extern */
extern s32 D_8008A780;
extern void *D_8009ED00;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x4];
    s16 m4A;
} Rec_func_801F9F80_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0xA0];
    s32 mB4;
} Rec_func_801F9F80_temp_a0;

/* Activates a camera-linked actor: sets its attached block's mode to 0x2013 and its counter to 1, points its +0x10 at the camera state, clears the actor's +0x4A counter, adds it to the active list, and frees it if its +0x44 flag is set. */ /* Same as activateActorEntry but sets the attached block's mode to 0x2013; resets the actor's counter, adds it to the active list, and frees it if its flag is set. */ void activateActorForCameraAlt(void *actor) {
    void *attachedBlock;

    attachedBlock = (((Rec_func_801F9F80_arg0 *) actor)->m38);
    if (attachedBlock != NULL) {
        (((Rec_func_801F9F80_temp_a0 *) attachedBlock)->mC) = 8205;
        (((Rec_func_801F9F80_temp_a0 *) attachedBlock)->mB4) = 1;
        (((Rec_func_801F9F80_temp_a0 *) attachedBlock)->m10) = (s32) D_8008A780;
    }
    (((Rec_func_801F9F80_arg0 *) actor)->m4A) = 0;
    func_8000B3E8(&D_8009ED00, actor);
    if ((((Rec_func_801F9F80_arg0 *) actor)->m44) != 0) {
        func_8000AD60(actor);
    }
}

