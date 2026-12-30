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

u32 Rand_Range(u32); /* matched callee */
void * allocActorFromTemplate(s32 *); /* matched callee */
s32 freeActor(void *); /* matched callee */
void * initTaggedComponent(s32, void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
extern s32 assetBlockBase;
extern M2C_UNK updateEnemyPatrolAlt2;

typedef struct {
    char pad0[0x34];
    void *m34;
    void *m38;
    char pad3C[0x8];
    u16 m44;
    char pad46[0x2];
    s16 m48;
    char pad4A[0x2];
    s32 m4C;
    u32 m50;
} Rec_func_80240B10_code_80240008_FCDC8_arg0;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_80240B10_code_80240008_FCDC8_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80240B10_code_80240008_FCDC8_temp_v1;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x61];
    u8 m75;
    char pad76[0x30];
    s16 mA6;
} Rec_func_80240B10_code_80240008_FCDC8_temp_s2;

void func_80240B10_code_80240008_FCDC8(s32 *arg0) {
    s32 temp_v0_2;
    s32 var_s3;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_s2 = (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m38);
    if (temp_s2 != NULL) {
        temp_v0 = (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m34);
        var_s3 = 0;
        if (temp_v0 != NULL) {
            temp_v1 = (((Rec_func_80240B10_code_80240008_FCDC8_temp_v0 *) temp_v0)->m10);
            temp_v0_2 = (((Rec_func_80240B10_code_80240008_FCDC8_temp_v1 *) temp_v1)->m8);
            var_s3 = (((Rec_func_80240B10_code_80240008_FCDC8_temp_v1 *) temp_v1)->m4);
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m50) = (u32) (temp_v0_2 * temp_v0_2);
        }
        (((Rec_func_80240B10_code_80240008_FCDC8_temp_s2 *) temp_s2)->mA6) = 1;
        (((Rec_func_80240B10_code_80240008_FCDC8_temp_s2 *) temp_s2)->m10) = (s32) (assetBlockBase + 0x1BD8);
        temp_s1 = initTaggedComponent((s32) arg0, (unsigned char *)(&updateEnemyPatrolAlt2) + 8);
        allocActorFromTemplate(arg0);
        if (var_s3 == 1) {
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m48) = 0;
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m4C) = 0;
            (((Rec_func_80240B10_code_80240008_FCDC8_temp_s2 *) temp_s2)->m75) = 0;
            if (temp_s1 != NULL) {
                setSequenceIndex(temp_s1, 0x10);
            }
        } else {
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m48) = 2;
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m4C) = (s32) (Rand_Range(0x20U) - 0x10);
            (((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m50) = Rand_Range(2U);
            (((Rec_func_80240B10_code_80240008_FCDC8_temp_s2 *) temp_s2)->m75) = 0xFF;
        }
    }
    if ((((Rec_func_80240B10_code_80240008_FCDC8_arg0 *) arg0)->m44) != 0) {
        freeActor(arg0);
    }
}

