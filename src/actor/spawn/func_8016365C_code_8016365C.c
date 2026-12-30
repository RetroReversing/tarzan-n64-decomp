#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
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

void func_8015FC1C_code_8015FC1C(void *, s32); /* matched callee */
extern s32 menuIdleFrames;
extern M2C_UNK D_80174750;
extern M2C_UNK spawnFollowActor;

/* Flips the actor's state word at +0x18 between 0x82B2 and 0x82B3, reinitialises the menu record at D_80174750 from spawnFollowActor+0x118, and clears the menu idle timer. */
void func_8016365C_code_8016365C(void *actor) {
    M2C_FIELD(actor, s32 *, 0x18) = (s32) ((M2C_FIELD(actor, s32 *, 0x18) != 0x82B3) ? 0x82B3 : 0x82B2);
    func_8015FC1C_code_8015FC1C(&D_80174750, (s32) ((unsigned char *)(&spawnFollowActor) + 0x118));
    menuIdleFrames = 0;
}

