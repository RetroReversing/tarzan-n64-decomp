#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 lastActorPosX;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern void *lastViewMatrix;

/* Fills a transform from the last view matrix: its nine 16-bit matrix words become the rotation fields, and the last actor position supplies the offset. */ void setTransformFromViewMatrix(void *transform) {
    u16 *viewMatrix;
    s32 h0, h2, h4, h6, h8, hA, hC, hE, h10;

    viewMatrix = lastViewMatrix;
    h0 = viewMatrix[0];
    h2 = viewMatrix[1];
    h4 = viewMatrix[2];
    h6 = viewMatrix[3];
    h8 = viewMatrix[4];
    hA = viewMatrix[5];
    hC = viewMatrix[6];
    hE = viewMatrix[7];
    h10 = viewMatrix[8];

    *(s16 *)((s8 *)transform + 0) = ((h0 << 16) >> 29);
    *(s16 *)((s8 *)transform + 2) = ((h6 << 16) >> 29);
    hC = hC * 0x10000;
    *(s32 *)((s8 *)transform + 4) = ((hC >> 28) << 16);
    *(s16 *)((s8 *)transform + 0x20) = (h0 << 3);
    *(s16 *)((s8 *)transform + 0x22) = (h6 << 3);
    *(s32 *)((s8 *)transform + 0x24) = (hC << 4);

    *(s16 *)((s8 *)transform + 8) = ((h2 << 16) >> 29);
    *(s16 *)((s8 *)transform + 0xA) = ((h8 << 16) >> 29);
    hE = hE * 0x10000;
    *(s32 *)((s8 *)transform + 0xC) = ((hE >> 28) << 16);
    *(s16 *)((s8 *)transform + 0x28) = (h2 << 3);
    *(s16 *)((s8 *)transform + 0x2A) = (h8 << 3);
    *(s32 *)((s8 *)transform + 0x2C) = (hE << 4);

    *(s16 *)((s8 *)transform + 0x10) = ((h4 << 16) >> 29);
    *(s16 *)((s8 *)transform + 0x12) = ((hA << 16) >> 29);
    h10 = h10 * 0x10000;
    *(s32 *)((s8 *)transform + 0x14) = ((h10 >> 28) << 16);
    *(s16 *)((s8 *)transform + 0x30) = (h4 << 3);
    *(s16 *)((s8 *)transform + 0x32) = (hA << 3);
    *(s32 *)((s8 *)transform + 0x34) = (h10 << 4);

    *(s16 *)((s8 *)transform + 0x18) = (lastActorPosX >> 1);
    *(s16 *)((s8 *)transform + 0x1A) = (lastActorPosY >> 1);
    *(s16 *)((s8 *)transform + 0x1C) = lastActorPosZ;
    *(s16 *)((s8 *)transform + 0x1E) = 1;
    *(s32 *)((s8 *)transform + 0x38) = 0;
    *(s32 *)((s8 *)transform + 0x3C) = 0;
}
