#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#define CLAMP(x, lo, hi) ((x) < (lo) ? (lo) : ((x) > (hi) ? (hi) : (x)))
extern s32 lastActorPosX;
extern s32 lastActorPosY;
extern s32 lastActorPosZ;
extern struct { s16 * value; } lastViewMatrix;

/* Multiplies the actor's rotation and translation (as a fixed-point matrix) by worldMtx into outFloat, then packs it into outPacked in N64 Mtx fixed-point format (integer halves first, fraction halves at +8). */ void composeN64Matrix(s32 worldMtx, f32 *outFloat, s32 *outPacked) {
    f32 rotMat[12];
    f32 posVec[4];
    f32 *srcElem;
    f32 *dstRow;
    f32 *rotRow;
    f32 *outElem;
    f32 *outPair;
    s32 *packedHi;
    s32 *packedLo;
    f32 *dstPtr;
    f32 posX;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_ft0_2;
    s32 temp_fv1_3;
    s32 k;
    s32 i;
    s32 colOffset;
    s32 pairIdx;
    s32 rowOffset;
    s32 var_v1;

    packedHi = outPacked;
    packedLo = packedHi + 8;
    for (i = 0; i < 3; i++) {
        f32 *p = &rotMat[i * 4];
        p[0] = (f32) lastViewMatrix.value[i] * 0.00012207031f;
        p[1] = (f32) lastViewMatrix.value[i + 3] * 0.00012207031f;
        p[2] = (f32) lastViewMatrix.value[i + 6] * 0.00024414062f;
        p[3] = 0.0f;
    }
    posVec[2] = (f32) lastActorPosZ;
    posX = (f32) (lastActorPosX / 2);
    posVec[0] = posX;
    posVec[1] = (f32) (lastActorPosY / 2);
    posVec[3] = 1.0f;
    posVec[0] = CLAMP(posVec[0], -32600.0f, 32600.0f);
    posVec[1] = CLAMP(posVec[1], -32600.0f, 32600.0f);
    var_fv0 = CLAMP(posVec[2], -32600.0f, 32600.0f);
    posVec[2] = var_fv0;
    {
        f32 c_lo = -32767.0f;
        f32 c_hi = 32767.0f;
        f32 c_scale = 65536.0f;
        u32 c_mask = 0xFFFF0000;
        dstRow = outFloat;
        rowOffset = 0;
        rotRow = rotMat;
    do {
        outElem = dstRow;
        colOffset = 0;
        do {
            *outElem = 0.0f;
            k = 0;
            srcElem = rotRow;
            do {
                temp_fv1 = *srcElem * *(f32 *) (colOffset + (worldMtx + k * 0x10));
                srcElem += 1;
                *outElem = *outElem + temp_fv1;
                k += 1;
            } while (k < 4);
            dstPtr = outElem;
            *dstPtr = CLAMP(*outElem, c_lo, c_hi);
            colOffset += 4;
            outElem += 1;
        } while (colOffset < 0x10);
        pairIdx = 0;
        outPair = dstRow;
        do {
            temp_fv1_2 = outPair[0] * c_scale;
            temp_fv0 = outPair[1] * c_scale;
            outPair += 2;
            pairIdx += 1;
            temp_ft0_2 = (s32) temp_fv1_2;
            temp_fv1_3 = (s32) temp_fv0;
            *packedHi = (temp_ft0_2 & c_mask) | ((u32) temp_fv1_3 >> 0x10);
            packedHi += 1;
            *packedLo = ((temp_ft0_2 << 0x10) & c_mask) | (temp_fv1_3 & 0xFFFF);
            packedLo += 1;
        } while (pairIdx < 2);
        dstRow += 4;
        rowOffset += 0x10;
        rotRow += 4;
    } while (rowOffset < 0x40);
    }
}

