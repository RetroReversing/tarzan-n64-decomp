#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void func_8015FC1C_code_8015FC1C(void *, s32); /* matched callee */
M2C_UNK initCameraActor(void *);        /* extern */
extern s16 D_8016B77C;
extern void *D_8016B780;
extern s32 D_8016B788;
extern s32 D_8016B78C;
extern s32 D_8016B7C8;
extern u8 D_8016B7CF;
extern s32 D_8016B7CC;
extern u8 D_8016B7CB;
extern s16 D_8016B812;
extern s16 D_8016B816;
extern M2C_UNK D_8017489C;
extern M2C_UNK camTargetSlots;
extern M2C_UNK spawnTrailEffectAtComponent;
extern M2C_UNK updateBurstEmitter;
extern M2C_UNK updateFollowCamera;

/* Sets up the follow camera: initializes its camera actor, then stores default target, timing and flag values. */ void initFollowCameraState(void) {
    initCameraActor((unsigned char *)(&updateFollowCamera) + 0x11C);
    D_8016B780 = (unsigned char *)(&spawnTrailEffectAtComponent) + 0x50;
    D_8016B788 = 0x80;
    D_8016B77C = 0;
    D_8016B816 = 0;
    D_8016B78C = 0x40;
    D_8016B812 = 0;
    D_8016B7C8 = D_8016B7CB | 0xBE00;
    D_8016B7CC = (s32) D_8016B7CF;
    func_8015FC1C_code_8015FC1C(&D_8017489C, (s32) ((unsigned char *)(&updateBurstEmitter) + 0x10));
    M2C_FIELD(&camTargetSlots, s32 *, 0xC) = 0x280;
}

