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
void * initTaggedComponent(s32, void *); /* matched callee */
s32 func_80167418_code_8015C000(void *, u16);       /* extern */
M2C_UNK func_8016C75C_code_8015C000(M2C_UNK);       /* extern */
M2C_UNK func_8016C82C_code_8015C000(M2C_UNK);       /* extern */
extern void *activeActorList;
extern s32 assetBlockBase;
extern M2C_UNK playPlayerSfxAndEvent;

typedef struct {
    char pad0[0x28];
    s32 m28;
    char pad2C[0x8];
    void *m34;
    void *m38;
    char pad3C[0x2];
    s16 m3E;
    char pad40[0x2];
    u16 m42;
    char pad44[0x2];
    u16 m46;
    s16 m48;
    s16 m4A;
    s32 m4C;
    s32 m50;
} Rec_func_801B1168_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x92];
    s16 mA6;
    s32 mA8;
    s32 mAC;
    s32 mB0;
    s32 mB4;
} Rec_func_801B1168_temp_s1;
typedef struct {
    char pad0[0x10];
    void *m10;
} Rec_func_801B1168_temp_v0;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_801B1168_temp_v1;

void func_801B1168(void *arg0) {
    s32 temp_v0_2;
    void *temp_s1;
    void *temp_v0;
    void *temp_v1;

    (((Rec_func_801B1168_arg0 *) arg0)->m28) = (s32) ((((Rec_func_801B1168_arg0 *) arg0)->m28) | 0x1004);
    if ((((Rec_func_801B1168_arg0 *) arg0)->m42) & 0x8000) {
        if (func_80167418_code_8015C000(activeActorList, (((Rec_func_801B1168_arg0 *) arg0)->m46)) < 2) {
            func_8016C82C_code_8015C000(0x28);
        }
    } else {
        func_8016C75C_code_8015C000(0x28);
        temp_s1 = (((Rec_func_801B1168_arg0 *) arg0)->m38);
        if (temp_s1 != NULL) {
            (((Rec_func_801B1168_temp_s1 *) temp_s1)->mA6) = 1;
            (((Rec_func_801B1168_temp_s1 *) temp_s1)->m10) = (s32) (assetBlockBase + 0x10E0);
            initTaggedComponent((s32) arg0, (unsigned char *)(&playPlayerSfxAndEvent) + 0x30);
            temp_v0 = (((Rec_func_801B1168_arg0 *) arg0)->m34);
            (((Rec_func_801B1168_arg0 *) arg0)->m48) = 0;
            (((Rec_func_801B1168_arg0 *) arg0)->m4A) = 0;
            (((Rec_func_801B1168_arg0 *) arg0)->m4C) = 0;
            (((Rec_func_801B1168_arg0 *) arg0)->m50) = 0;
            if (temp_v0 != NULL) {
                temp_v1 = (((Rec_func_801B1168_temp_v0 *) temp_v0)->m10);
                if (temp_v1 != NULL) {
                    if ((((Rec_func_801B1168_temp_v1 *) temp_v1)->m10) != 0) {
                        (((Rec_func_801B1168_temp_s1 *) temp_s1)->mB4) = 1;
                        temp_v0_2 = (((Rec_func_801B1168_temp_v1 *) temp_v1)->m10) * 0x10;
                        (((Rec_func_801B1168_temp_s1 *) temp_s1)->mB0) = temp_v0_2;
                        (((Rec_func_801B1168_temp_s1 *) temp_s1)->mAC) = temp_v0_2;
                        (((Rec_func_801B1168_temp_s1 *) temp_s1)->mA8) = temp_v0_2;
                    }
                }
            }
            (((Rec_func_801B1168_arg0 *) arg0)->m3E) = 0x200;
        }
        addToListHead(&activeActorList, arg0);
    }
}

