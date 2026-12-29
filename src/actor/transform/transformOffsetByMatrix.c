#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s16 rotatedOffsetX;
extern s16 rotatedOffsetY;
extern s16 rotatedOffsetZ;
extern s32 lastViewMatrix;

/* Rotates a s16 local offset by the 3x3 matrix in xform, stores the result in lastViewMatrix, then writes outPos = xform translation + rotated offset. */ void transformOffsetByMatrix(void *offset, void *xform, void *outPos) {
    s32 offX;
    s32 offY;
    s32 offZ;
    s32 baseX;
    s32 baseY;
    s32 baseZ;

    offX = *(s16 *)((char *)offset + 0);
    offY = *(s16 *)((char *)offset + 2);
    offZ = *(s16 *)((char *)offset + 4);
    lastViewMatrix = (s32)((char *)xform + 0x2C);
    rotatedOffsetX = (s16)(((*(s16 *)((char *)xform + 0x2C) * offX) + (*(s16 *)((char *)xform + 0x2E) * offY) + (*(s16 *)((char *)xform + 0x30) * offZ)) >> 0xC);
    rotatedOffsetY = (s16)(((*(s16 *)((char *)xform + 0x32) * offX) + (*(s16 *)((char *)xform + 0x34) * offY) + (*(s16 *)((char *)xform + 0x36) * offZ)) >> 0xC);
    rotatedOffsetZ = (s16)(((*(s16 *)((char *)xform + 0x38) * offX) + (*(s16 *)((char *)xform + 0x3A) * offY) + (*(s16 *)((char *)xform + 0x3C) * offZ)) >> 0xC);
    baseX = *(s32 *)((char *)xform + 0x20);
    baseY = *(s32 *)((char *)xform + 0x24);
    baseZ = *(s32 *)((char *)xform + 0x28);
    *(s32 *)((char *)outPos + 0) = baseX;
    *(s32 *)((char *)outPos + 4) = baseY;
    *(s32 *)((char *)outPos + 8) = baseZ;
    *(s32 *)((char *)outPos + 0) = *(s32 *)((char *)outPos + 0) + rotatedOffsetX;
    *(s32 *)((char *)outPos + 4) = *(s32 *)((char *)outPos + 4) + rotatedOffsetY;
    *(s32 *)((char *)outPos + 8) = *(s32 *)((char *)outPos + 8) + rotatedOffsetZ;
}
