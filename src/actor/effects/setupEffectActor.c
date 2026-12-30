#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in finishActorSpawnSetup in TARZAN (matched), with its names changed by decompdecomp */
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
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x4];
    s16 m4A;
    char pad4C[0x4];
    s32 m50;
} Rec_func_801FE9D8_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801FE9D8_temp_v0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    char pad14[0xA0];
    s32 mB4;
} Rec_func_801FE9D8_temp_a0;

/* Finishes setting up a spawned actor: copies its asset value, initializes the child actor if any, clears the actor's state, adds it to the active list, and frees it if its dead flag is set. */ void setupEffectActor(void *arg0) {
    void *child;
    void *assetBlock;

    assetBlock = (((Rec_func_801FE9D8_arg0 *) arg0)->m34);
    if (assetBlock != NULL) {
        (((Rec_func_801FE9D8_arg0 *) arg0)->m50) = (s32) M2C_FIELD((((Rec_func_801FE9D8_temp_v0 *) assetBlock)->m10), s32 *, 4);
    }
    child = (((Rec_func_801FE9D8_arg0 *) arg0)->m38);
    if (child != NULL) {
        (((Rec_func_801FE9D8_temp_a0 *) child)->mC) = 8206;
        (((Rec_func_801FE9D8_temp_a0 *) child)->mB4) = 1;
        (((Rec_func_801FE9D8_temp_a0 *) child)->m10) = (s32) D_8008A780;
    }
    (((Rec_func_801FE9D8_arg0 *) arg0)->m4A) = 0;
    func_8000B3E8(&D_8009ED00, arg0);
    if ((((Rec_func_801FE9D8_arg0 *) arg0)->m44) != 0) {
        func_8000AD60(arg0);
    }
}

