#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void func_8015FC1C_code_8015FC1C(void *, s32); /* matched callee */
M2C_UNK initCameraActor(M2C_UNK *);     /* extern */
extern M2C_UNK D_80174750;
extern M2C_UNK followCameraActor;
extern s16 D_801748B4;
extern void *D_801748B8;
extern s32 D_801748C4;
extern s32 D_80174900;
extern u8 D_80174903;
extern M2C_UNK spawnFollowActor;
extern M2C_UNK stepArcBounce;

/* Sets up the follow camera: initializes followCameraActor, points its target at the follow data, and sets the camera record's two words and its flag bits. */ void setupFollowCamera(void) {
    initCameraActor(&followCameraActor);
    D_801748B8 = (unsigned char *)(&stepArcBounce) + 0x138;
    D_801748B4 = 0;
    func_8015FC1C_code_8015FC1C(&D_80174750, (s32) ((unsigned char *)(&spawnFollowActor) + 0x118));
    D_801748C4 = -0x20;
    D_80174900 = D_80174903 | 0x400;
}

