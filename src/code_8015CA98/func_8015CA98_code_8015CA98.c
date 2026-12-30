#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* its saved C fitted to the target by autopilot */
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

s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
extern M2C_UNK D_800FE570;
extern s32 assetBlockBase;
extern M2C_UNK followPathAt;

typedef struct {
    char pad0[0x38];
    void *m38;
    char pad3C[0x8];
    u16 m44;
} Rec_func_8015CA98_code_8015CA98_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
    s32 m10;
    char pad14[0x40];
    s32 m54;
    s32 m58;
    char pad5C[0x46];
    s16 mA2;
    char padA4[0x2];
    s16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
    char padB8[0x48];
    void *m100;
} Rec_func_8015CA98_code_8015CA98_temp_a2;

extern char D_80166700[];
void func_8015CA98_code_8015CA98(void *arg0) {
    void *temp_a2;

    temp_a2 = (((Rec_func_8015CA98_code_8015CA98_arg0 *) arg0)->m38);
    if (temp_a2 != NULL) {
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->m100) = &D_800FE570;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mA2) = -0x200;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mB4) = 1;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mA8) = 0xC00;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mAC) = 0xC00;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mB0) = 0xC00;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->mA6) = 0;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->m54) = 0xD200;
        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->m58) = 0xD200;

        (((Rec_func_8015CA98_code_8015CA98_temp_a2 *) temp_a2)->m10) = (s32) (assetBlockBase + 0x6C);
*(short *) ((char *) temp_a2 + 0xe) = (*(unsigned short *) ((char *) temp_a2 + 0xe)) | 0x100;

initTaggedComponent(arg0, &D_80166700);
    }
    if ((((Rec_func_8015CA98_code_8015CA98_arg0 *) arg0)->m44) & 1) {
        freeActor(arg0);
    }
}

