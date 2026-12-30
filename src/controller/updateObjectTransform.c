#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
    s16 pad;
    s32 t[3];
} MATRIX;

typedef struct {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void angleToRotMatrixOrder0(void *, void *);
void matrixMultiply(s16 *, s16 *, s16 *);
void scaleMatrixRows(s16 *, void *);
void applyScreenPosAndDepth(void *);
extern s16 objScaleMatrix_m00;
extern s16 objScaleMatrix_m01;
extern s16 objScaleMatrix_m02;
extern s16 objScaleMatrix_m10;
extern s16 objDrawParamY;
extern s16 objScaleMatrix_m12;
extern s16 objScaleMatrix_m20;
extern s16 objScaleMatrix_m21;
extern s16 objScaleMatrix_m22;
extern s16 *lastViewMatrix;

/* Per-frame transform update: counts down the object's timer, rebuilds its rotation and scale matrix, and moves its position by the velocity turned into world space. */ void updateObjectTransform(void *obj) {
    VECTOR localVel;
    VECTOR worldVel;
    MATRIX rotMatrix;
    s16 *worldMatrix;
    s32 velY;
    s32 velX;
    s32 velZ;
    s32 framesLeft;
    s32 framesLeftAfter;
    s32 pixelY;
    s32 fixedX;
    s32 offsetY;
    s32 fixedY;

    framesLeft = M2C_FIELD(obj, s32 *, 0x48);
    if (framesLeft != 0) {
        M2C_FIELD(obj, s32 *, 0x48) = framesLeft - 1;
    }
    angleToRotMatrixOrder0((s8 *)obj + 0x30, &rotMatrix);
    velX = M2C_FIELD(obj, s32 *, 0);
    velY = M2C_FIELD(obj, s32 *, 4);
    velZ = M2C_FIELD(obj, s32 *, 8);
    worldMatrix = (s16 *)((s8 *)obj + 0x68);
    lastViewMatrix = (s16 *)&rotMatrix;
    localVel.vx = ((rotMatrix.m[0][0] * velX) + (rotMatrix.m[0][1] * velY) + (rotMatrix.m[0][2] * velZ)) >> 0xC;
    localVel.vy = ((rotMatrix.m[1][0] * velX) + (rotMatrix.m[1][1] * velY) + (rotMatrix.m[1][2] * velZ)) >> 0xC;
    localVel.vz = ((rotMatrix.m[2][0] * velX) + (rotMatrix.m[2][1] * velY) + (rotMatrix.m[2][2] * velZ)) >> 0xC;
    localVel.vx = 0;
    localVel.vz = 0;
    angleToRotMatrixOrder0((s8 *)obj + 0x50, worldMatrix);
    if (M2C_FIELD(obj, s32 *, 0x64) != 0) {
        scaleMatrixRows(worldMatrix, (s8 *)obj + 0x58);
    }
    {
        s32 x = localVel.vx;
        s32 y = localVel.vy;
        s32 z = localVel.vz;
        lastViewMatrix = worldMatrix;
        worldVel.vx = ((M2C_FIELD(obj, s16 *, 0x68) * x) + (M2C_FIELD(obj, s16 *, 0x6A) * y) + (M2C_FIELD(obj, s16 *, 0x6C) * z)) >> 0xC;
        worldVel.vy = ((M2C_FIELD(obj, s16 *, 0x6E) * x) + (M2C_FIELD(obj, s16 *, 0x70) * y) + (M2C_FIELD(obj, s16 *, 0x72) * z)) >> 0xC;
        worldVel.vz = ((M2C_FIELD(obj, s16 *, 0x74) * x) + (M2C_FIELD(obj, s16 *, 0x76) * y) + (M2C_FIELD(obj, s16 *, 0x78) * z)) >> 0xC;
    }
    matrixMultiply(worldMatrix, (s16 *)&rotMatrix, worldMatrix);
    M2C_FIELD(obj, s32 *, 0x7C) = M2C_FIELD(obj, s32 *, 0xC);
    M2C_FIELD(obj, s32 *, 0x80) = M2C_FIELD(obj, s32 *, 0x10);
    M2C_FIELD(obj, s32 *, 0x7C) = M2C_FIELD(obj, s32 *, 0x7C) * M2C_FIELD(obj, s32 *, 0x58);
    M2C_FIELD(obj, s32 *, 0x80) = M2C_FIELD(obj, s32 *, 0x80) * M2C_FIELD(obj, s32 *, 0x5C);
    fixedX = M2C_FIELD(obj, s32 *, 0x7C);
    M2C_FIELD(obj, s32 *, 0x84) = M2C_FIELD(obj, s32 *, 0x14);
    if (fixedX < 0) {
        fixedX += 0xFFF;
    }
    fixedY = M2C_FIELD(obj, s32 *, 0x80);
    M2C_FIELD(obj, s32 *, 0x7C) = fixedX >> 0xC;
    if (fixedY < 0) {
        fixedY += 0xFFF;
    }
    framesLeftAfter = M2C_FIELD(obj, s32 *, 0x48);
    pixelY = fixedY >> 0xC;
    M2C_FIELD(obj, s32 *, 0x80) = pixelY;
    if (framesLeftAfter != 0) {
        if (framesLeftAfter & 1) {
            offsetY = pixelY + M2C_FIELD(obj, s32 *, 0x4C);
        } else {
            offsetY = pixelY - M2C_FIELD(obj, s32 *, 0x4C);
        }
        M2C_FIELD(obj, s32 *, 0x80) = offsetY;
    }
    objScaleMatrix_m00 = M2C_FIELD(obj, s32 *, 0x58);
    objScaleMatrix_m01 = 0;
    objScaleMatrix_m02 = 0;
    objScaleMatrix_m10 = 0;
    objDrawParamY = (s16) M2C_FIELD(obj, s32 *, 0x5C);
    objScaleMatrix_m12 = 0;
    objScaleMatrix_m20 = 0;
    objScaleMatrix_m21 = 0;
    objScaleMatrix_m22 = (s16) M2C_FIELD(obj, s32 *, 0x60);

    applyScreenPosAndDepth(obj);
}

