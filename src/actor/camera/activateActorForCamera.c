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

void addToListHead(void **, void *); /* matched callee */
M2C_UNK func_8000AD60(void *);                      /* extern */
extern s32 cameraState;
extern void *activeActorList;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x4];
    s16 m4A;
} Rec_func_801B986C_arg0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0xA0];
    s32 mB4;
} Rec_func_801B986C_temp_a0;

/* Activates an actor for the camera: if it has a linked node, sets that node's flags and camera state, clears the actor's counter, adds it to the active actor list, and runs its setup callback when it has one. */ void activateActorForCamera(void *actor) {
    void *linkedNode;

    linkedNode = (((Rec_func_801B986C_arg0 *) actor)->m38);
    if (linkedNode != NULL) {
        (((Rec_func_801B986C_temp_a0 *) linkedNode)->mC) = 0x2008;
        (((Rec_func_801B986C_temp_a0 *) linkedNode)->mB4) = 1;
        (((Rec_func_801B986C_temp_a0 *) linkedNode)->m10) = (s32) cameraState;
    }
    (((Rec_func_801B986C_arg0 *) actor)->m4A) = 0;
    addToListHead(&activeActorList, actor);
    if ((((Rec_func_801B986C_arg0 *) actor)->m44) != 0) {
        func_8000AD60(actor);
    }
}

