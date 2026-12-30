#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK projectTargetToScreen(s32 *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK camTargetPosX;

/* Packs x, y, z into a local vector and passes it to projectTargetToScreen together with the camera target position. */ void setCamTargetPos(s32 posX, s32 posY, s32 posZ, M2C_UNK extra) {
    s32 posVec[3];

    posVec[0] = posX;
    posVec[1] = posY;
    posVec[2] = posZ;
    projectTargetToScreen(posVec, &camTargetPosX, extra);
}

