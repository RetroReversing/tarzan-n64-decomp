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

s32 checkSegmentPairCollision(s32, s32, s32, s32, s32, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
s32 func_80168A88_code_8015C000(void *, s32);       /* extern */
M2C_UNK recordHitScore(void *, M2C_UNK); /* extern */
extern s32 func_80235F94_code_80232010;
extern s32 cameraActor;
extern s32 playerHurtActive;
extern s32 playerNode;

typedef struct { s32 unk0; s32 unk4; s32 unk8; } Sp18Record;
void func_80241364_code_80240008_FCDC8(void *arg0) {
    Sp18Record sp18;
    M2C_UNK sp28;

    if (checkSegmentPairCollision(playerNode, 0x200, M2C_FIELD(arg0, s32 *, 0x38), 0x200, (s32) &sp28, (s32) &sp18.unk0) != 0) {
        recordHitScore(arg0, 7);
        if (func_80168A88_code_8015C000(arg0, cameraActor) != 0) {
            playerHurtActive = 1;
            func_80235F94_code_80232010 = 0;
        } else {
            playerHurtActive = 1;
            func_80235F94_code_80232010 = 1;
        }
        M2C_FIELD(playerNode, s32 *, 0x14) = (s32) (M2C_FIELD(playerNode, s32 *, 0x14) + sp18.unk0);
        M2C_FIELD(playerNode, s32 *, 0x1C) = (s32) (M2C_FIELD(playerNode, s32 *, 0x1C) + sp18.unk8);
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

