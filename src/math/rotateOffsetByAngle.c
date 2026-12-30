#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s16 angleCosTable;
extern s16 angleSinTable;

/* Rotates the 2D offset (offsetX, offsetY) by a 12-bit angle using the cos/sin tables (4096 = 1.0) and writes the result to out. */ s32 *rotateOffsetByAngle(s32 *out, s32 offsetX, s32 offsetY, s32 angle) {
    volatile s32 tmp[4];
    s16 cosVal;
    s16 sinVal;
    s32 tableOffset;

    tableOffset = (angle & 0xFFF) * 4;
    cosVal = *(s16 *)((u8 *)&angleCosTable + tableOffset);
    sinVal = *(s16 *)((u8 *)&angleSinTable + tableOffset);
    tmp[0] = ((offsetX * cosVal) - (offsetY * sinVal)) >> 12;
    tmp[1] = ((offsetX * sinVal) + (offsetY * cosVal)) >> 12;
    {
        s32 x = tmp[0];
        s32 y = tmp[1];
        out[0] = x;
        out[1] = y;
    }
    return out;
}

