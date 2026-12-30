#include "decompdecomp_sync_7452ed0a93d5659c85e9.h"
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

extern u8 angleCosTable[];
extern M2C_UNK angleSinTable;

/* Writes to outPos the point at distance dist (src+0x14) from src's position, in the direction given by the pitch (0x50) and yaw (0x52) angles. */ void getPosAlongAngles(void *src, void *outPos) {
    int pad[4];
    int dist = *(int *)((char *)src + 0x14);
    int pitchOffset = ((*(unsigned short *)((char *)src + 0x50)) & 0xFFF) * 4;
    int horizDist = (*(short *)((char *)(pitchOffset + (char *)(&angleCosTable)) + 0x0)) * dist;
    int yOffset = (0 - (*(short *)((char *)(pitchOffset + (char *)(&angleSinTable)) + 0x0))) * dist;
    int yawEntry = *(int *)((char *)((((*(unsigned short *)((char *)src + 0x52)) & 0xFFF) * 4) + (char *)(&angleCosTable)) + 0x0);
    short yawSin = yawEntry >> 16;
    *(int *)((char *)outPos + 0x0) = (*(int *)((char *)src + 0x0)) + ((((short)yawEntry) * (horizDist >> 12)) >> 12);
    *(int *)((char *)outPos + 0x4) = (*(int *)((char *)src + 0x4)) + (yOffset >> 12);
    *(int *)((char *)outPos + 0x8) = (*(int *)((char *)src + 0x8)) + (((0 - yawSin) * (horizDist >> 12)) >> 12);
}

