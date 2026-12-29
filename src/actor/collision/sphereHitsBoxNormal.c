#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
int abs(int);
void angleToRotMatrix(s16 *, s16 *);
void mtxMulVec3(s16 *, s32 *, s32 *);
void rotateVectorByMatrix(s16 *, s16 *, s16 *);

/* Tests a sphere against an axis-aligned box in the box's rotated frame; returns whether the sphere overlaps and, when requested, writes a push-out direction. */ s32 sphereHitsBoxNormal(s32 *arg0, s16 *arg1, s16 *arg2, s16 *arg3, s16 *arg4, s32 arg5, s16 *arg6) {
    s32 boxMin[3];
    s32 boxMax[3];
    s16 rotMat[16];
    s32 localPos[3];
    s16 invAngles[3];
    s32 distSq;
    s32 outcode;

    boxMin[0] = arg2[0];
    boxMin[1] = arg2[1];
    boxMin[2] = arg2[2];
    boxMax[0] = arg2[3];
    boxMax[1] = arg2[4];
    boxMax[2] = arg2[5];

    invAngles[0] = -arg3[0];
    invAngles[1] = -arg3[1];
    invAngles[2] = -arg3[2];

    distSq = 0x7FFFFFF;
    angleToRotMatrix(invAngles, rotMat);
    mtxMulVec3(rotMat, arg0, localPos);

    outcode = 0;
    if (localPos[0] < boxMin[0]) {
        outcode |= 1;
    }
    if (localPos[1] < boxMax[1]) {
        outcode |= 0x10;
    }
    if (localPos[2] < boxMin[2]) {
        outcode |= 4;
    }
    if (localPos[0] > boxMax[0]) {
        outcode |= 2;
    }
    if (localPos[1] > boxMin[1]) {
        outcode |= 0x20;
    }
    if (localPos[2] > boxMax[2]) {
        outcode |= 8;
    }

    switch (outcode) {
    case 21:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 5:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 37:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = -0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 20:
        distSq = (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 4:
        distSq = abs(localPos[2] - boxMin[2]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 36:
        distSq = (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = -0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 22:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 6:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 38:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMin[2]) * (localPos[2] - boxMin[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = -0x400;
            arg6[2] = -0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 17:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 1:
        distSq = abs(localPos[0] - boxMin[0]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 33:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = -0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 16:
        distSq = abs(localPos[1] - boxMax[1]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 0:
        distSq = 0;
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0;
            arg6[2] = 0;
        }
        break;
    case 32:
        distSq = abs(localPos[1] - boxMin[1]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = -0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 18:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 2:
        distSq = abs(localPos[0] - boxMax[0]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 34:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = -0x400;
            arg6[2] = 0;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 25:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 9:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = 0;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 41:
        distSq = (localPos[0] - boxMin[0]) * (localPos[0] - boxMin[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = -0x400;
            arg6[1] = -0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 24:
        distSq = (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 8:
        distSq = abs(localPos[2] - boxMax[2]);
        distSq *= distSq;
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = 0;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 40:
        distSq = (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = 0;
            arg6[1] = -0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 26:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMax[1]) * (localPos[1] - boxMax[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 10:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = 0;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    case 42:
        distSq = (localPos[0] - boxMax[0]) * (localPos[0] - boxMax[0]) + (localPos[1] - boxMin[1]) * (localPos[1] - boxMin[1]) + (localPos[2] - boxMax[2]) * (localPos[2] - boxMax[2]);
        if (arg5) {
            arg6[0] = 0x400;
            arg6[1] = -0x400;
            arg6[2] = 0x400;
            rotateVectorByMatrix(arg4, arg6, arg6);
        }
        break;
    }

    return distSq <= arg1[3] * arg1[3];
}

