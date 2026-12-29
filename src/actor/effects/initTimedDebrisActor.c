#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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
extern s32 assetBlockBase;
extern char D_8009ED00[];
extern char D_802481C0[];

u32 Rand_Range(u32); /* matched callee */
void func_8000B3E8(void **, void *); /* matched callee */
void func_8000BEA4(void *); /* matched callee */
void * func_8000E9FC(s32, void *); /* matched callee */
/* Sets up a short-lived debris actor: copies the parent's record, configures its child component, adds it to the active list and gives it a random 20-69 frame timer. */ void initTimedDebrisActor(void *arg0) {
    void *temp_s0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x4A) = (s16) M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x10), s32 *, 4);
    }
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x38);
    if (temp_s0 != NULL) {
        M2C_FIELD(temp_s0, s32 *, 0x10) = (s32) (assetBlockBase + 0x1B00);
        func_8000BEA4(temp_s0);
        M2C_FIELD(temp_s0, s16 *, 0xA6) = 1;
        M2C_FIELD(temp_s0, s16 *, 0x140) = 0x130;
        M2C_FIELD(temp_s0, u8 *, 0x75) = 0xFF;
        func_8000B3E8(D_8009ED00, arg0);
        func_8000E9FC((s32) arg0, D_802481C0);
        M2C_FIELD(arg0, s16 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (Rand_Range(0x32U) + 0x14);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
