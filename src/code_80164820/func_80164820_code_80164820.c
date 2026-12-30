#include "common.h"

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

u32 Rand_Range(u32); /* matched callee */
void initActorDefaults(void *); /* matched callee */
extern M2C_UNK updatePathSegmentProgress;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Rec_arg0;
typedef struct {
    __repair_words3 unk0;
} Rec_arg1;
typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    s32 *unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
    u8 pad34[0x20];
    __repair_words3 unk54;
    u8 pad60[0x40];
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u16 unkA6;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x8C];
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
} Rec_var_s2;

void func_80164820_code_80164820(Rec_arg0 *arg0, Rec_arg1 *arg1) {
    s32 var_s1;
    Rec_var_s2 *var_s2;

    var_s2 = (Rec_var_s2 *) (u8 *) &arg0[1].unkC;
    arg0->unk0 = 0x12C;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    for (var_s1 = 0; var_s1 < 0x30; var_s1++) {
        initActorDefaults((void *) var_s2);
        var_s2->unkE = 0x8521;
        var_s2->unk10 = (void *) ((unsigned char *) &updatePathSegmentProgress + 0xA8);
        var_s2->unkC = 0x200C;
        var_s2->unk54 = arg1->unk0;
        var_s2->unk144 = (s32) (Rand_Range(0x400U) - 0x200);
        var_s2->unk148 = (s32) (-Rand_Range(0x280U) + 0x80);
        var_s2->unk14C = (s32) (Rand_Range(0x400U) - 0x200);
        var_s2->unk150 = (s32) (Rand_Range(0x200U) + 0x80);
        var_s2->unk154 = (s32) (Rand_Range(0xC00U) + 0x400);
        var_s2->unk158 = Rand_Range(0x1000U);
        var_s2->unk15C = Rand_Range(0x200U);
        var_s2->unk30 = (s32) var_s2->unk154;
        var_s2->unk14 = (s32) (Rand_Range(0x100U) - 0x80);
        var_s2->unk18 = (s32) (Rand_Range(0x100U) - 0x80);
        var_s2->unk1C = (s32) (Rand_Range(0x100U) + 0x80);
        var_s2->unkB4 = 1;
        var_s2->unkA6 = 0;
        var_s2->unkA0 = 0;
        var_s2->unkA2 = 0;
        var_s2->unkA4 = 0;
        var_s2->unkA8 = (s32) var_s2->unk150;
        var_s2->unkAC = (s32) var_s2->unk150;
        var_s2->unkB0 = (s32) var_s2->unk150;
        var_s2++;
    }
}
