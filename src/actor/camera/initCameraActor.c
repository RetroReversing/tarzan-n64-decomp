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

void initActorDefaults(void *); /* matched callee */
extern M2C_UNK camTargetPosX;

/* Initialises a camera actor: sets its defaults, points its target at camTargetPosX, and sets its flag and offset fields. */ void initCameraActor(void *cameraActor) {
    initActorDefaults(cameraActor);
    M2C_FIELD(cameraActor, u16 *, 0xE) = 0x8100;
    M2C_FIELD(cameraActor, M2C_UNK **, 0x100) = &camTargetPosX;
    M2C_FIELD(cameraActor, s32 *, 0x14) = 0;
    M2C_FIELD(cameraActor, s32 *, 0x18) = 0;
    M2C_FIELD(cameraActor, s32 *, 0x1C) = 0;
    M2C_FIELD(cameraActor, s32 *, 0x18) = 0x1EC;
    M2C_FIELD(cameraActor, s32 *, 0x54) = (s32) (M2C_FIELD(cameraActor, u8 *, 0x57) | 0x8200);
    M2C_FIELD(cameraActor, s32 *, 0x58) = (s32) M2C_FIELD(cameraActor, u8 *, 0x5B);
    M2C_FIELD(cameraActor, s32 *, 0x5C) = (s32) M2C_FIELD(cameraActor, u8 *, 0x5F);
}

