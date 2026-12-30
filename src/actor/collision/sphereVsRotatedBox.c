#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    s16 m[3][3];
} Rot3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 r;
} Sphere;

typedef struct {
    s16 min[3];
    s16 max[3];
} Box;

typedef struct {
    u8 pad00[0x14];
    Vec3 pos;
    u8 pad20[0x80];
    s16 rot[3];
    s16 type;
    u8 padA8[0x10];
    s16 mat[4][4];
} Obj;

void mtxMulVec3(void *, void *, void *);
s32 intSqrt(s32);
void angleToRotMatrix(s16 *, s16 *);
void rotateVectorByMatrix(s16 *, s16 *, s16 *);

int abs(int);

/* Tests a sphere against an axis-aligned box that belongs to another object and may be rotated. Writes the box face outcode, and when the sphere overlaps, the push-out vector. Returns 1 on overlap, 0 otherwise. */ s32 sphereVsRotatedBox(Obj *sphereOwner, Sphere *sphere, Obj *boxOwner, Box *box, u32 *outcodeOut, Vec3 *pushOut) {
    s32 min[3];
    s32 max[3];
    s16 mat[4][4];
    s32 local[3];
    s16 ang[3];
    s32 pos[3];
    s16 norm[3];
    s32 distSq;
    s32 hasRot;
    u32 outcode;
    s32 penetration;
    s16 *boxMat;

    pushOut->z = 0;
    pushOut->x = 0;

    pos[0] = sphere->x;
    outcode = 0;
    pos[1] = sphere->y;
    distSq = 0x07FFFFFF;
    hasRot = 0;
    pos[2] = sphere->z;

    boxMat = &boxOwner->mat[0][0];
    if (sphereOwner->type != 3) {
        mtxMulVec3(sphereOwner->mat, pos, pos);
    }

    pos[0] += sphereOwner->pos.x;
    pos[1] += sphereOwner->pos.y;
    pos[2] += sphereOwner->pos.z;

    pos[0] -= boxOwner->pos.x;
    pos[1] -= boxOwner->pos.y;
    pos[2] -= boxOwner->pos.z;

    if (boxOwner->type != 3) {
        hasRot = 1;
    }

    min[0] = box->min[0];
    min[1] = box->min[1];
    min[2] = box->min[2];
    max[0] = box->max[0];
    max[1] = box->max[1];
    max[2] = box->max[2];

    ang[0] = -boxOwner->rot[0];
    ang[1] = -boxOwner->rot[1];
    ang[2] = -boxOwner->rot[2];

    angleToRotMatrix(ang, &mat[0][0]);
    mtxMulVec3(&mat[0][0], pos, local);

    if (local[0] < min[0]) {
        outcode = 1;
    }
    if (local[1] < max[1]) {
        outcode |= 0x10;
    }
    if (local[2] < min[2]) {
        outcode |= 4;
    }
    if (local[0] > max[0]) {
        outcode |= 2;
    }
    if (local[1] > min[1]) {
        outcode |= 0x20;
    }
    if (local[2] > max[2]) {
        outcode |= 8;
    }

    *outcodeOut = outcode;

    switch (outcode) {
    case 21:
                norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = -0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 5:
                norm[0] = -0x400;
        norm[1] = 0;
        norm[2] = -0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 37:
                norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = -0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 20:
                norm[0] = 0;
        norm[1] = 0x400;
        norm[2] = -0x400;
        distSq = (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 4:
        norm[0] = 0;
        norm[1] = 0;
        distSq = abs(local[2] - min[2]);
        distSq = distSq * distSq;
        norm[2] = -0x400;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 36:
                norm[0] = 0;
        norm[1] = -0x400;
        norm[2] = -0x400;
        distSq = (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 22:
                norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = -0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 6:
                norm[0] = 0x400;
        norm[1] = 0;
        norm[2] = -0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 38:
                norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = -0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - min[2]) * (local[2] - min[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 17:
                norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = 0;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (max[1] - local[1]) * (max[1] - local[1]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 1:
        norm[0] = -0x400;
        norm[1] = 0;
        distSq = local[0] - min[0];
        distSq = distSq * distSq;
        norm[2] = 0;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 33:
                norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = 0;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[1] - min[1]) * (local[1] - min[1]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 16:
        norm[0] = 0;
        norm[1] = 0x400;
        distSq = abs(local[1] - max[1]);
        distSq = distSq * distSq;
        norm[2] = 0;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 0:
        distSq = -1;
        norm[0] = 0;
        norm[1] = 0;
        norm[2] = 0;
        break;
    case 32:
        norm[0] = 0;
        norm[1] = -0x400;
        distSq = local[1] - min[1];
        distSq = distSq * distSq;
        norm[2] = 0;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 18:
                norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = 0;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - max[1]) * (local[1] - max[1]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 2:
        norm[0] = 0x400;
        norm[1] = 0;
        distSq = abs(local[0] - max[0]);
        distSq = distSq * distSq;
        norm[2] = 0;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 34:
                norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = 0;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - min[1]) * (local[1] - min[1]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 25:
                norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = 0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 9:
                norm[0] = -0x400;
        norm[1] = 0;
        norm[2] = 0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 41:
                norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = 0x400;
        distSq = (local[0] - min[0]) * (local[0] - min[0]) + (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 24:
                norm[0] = 0;
        norm[1] = 0;
        norm[2] = 0x400;
        distSq = (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 8:
        norm[0] = 0;
        norm[1] = 0;
        distSq = abs(local[2] - max[2]);
        distSq = distSq * distSq;
        norm[2] = 0x400;
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 40:
                norm[0] = 0;
        norm[1] = -0x400;
        norm[2] = 0x400;
        distSq = (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 26:
                norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = 0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - max[1]) * (local[1] - max[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 10:
                norm[0] = 0x400;
        norm[1] = 0;
        norm[2] = 0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    case 42:
                norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = 0x400;
        distSq = (local[0] - max[0]) * (local[0] - max[0]) + (local[1] - min[1]) * (local[1] - min[1]) + (local[2] - max[2]) * (local[2] - max[2]);
        if (hasRot) {
            rotateVectorByMatrix(boxMat, norm, norm);
        }
        break;
    }

    if (sphere->r * sphere->r >= distSq) {
        if (distSq == -1) {
            pushOut->x = 0;
            pushOut->z = 0;
            pushOut->y = 0;
            return 1;
        }
        if (distSq <= 0) {
            pushOut->y = 0;
            pushOut->z = 0;
            pushOut->x = 0;
            return 0;
        }
        distSq = intSqrt(distSq) >> 6;
        if (distSq < sphere->r) {
            penetration = sphere->r - distSq;
            pushOut->x = (penetration * norm[0]) >> 10;
            pushOut->y = (penetration * norm[1]) >> 10;
            pushOut->z = (penetration * norm[2]) >> 10;
        }
        return 1;
    }
    return 0;
}

