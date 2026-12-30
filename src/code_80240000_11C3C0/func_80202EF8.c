#include "common.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 pad;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3Out;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} Vec3s;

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
    Vec3Out pos;
    u8 pad20[0x98];
    s16 mat[4][4];
} SphereOwner;

typedef struct {
    u8 pad00[0x20];
    Vec3Out pos;
    s16 mat[4][4];
    s16 invMat[4][4];
} BoxOwner;

void mtxMulVec3(void *, void *, void *);
s32 intSqrt(s32);
void rotateVectorByMatrix(s16 *, s16 *, s16 *);
int abs(int);

s32 func_80202EF8(SphereOwner *sphereOwner, Sphere *sphere, BoxOwner *boxOwner, Box *box, u32 *outcodeOut, Vec3Out *pushOut) {
    Vec3 min;
    Vec3 max;
    Vec3 local;
    Vec3 pos;
    Vec3s norm;
    s32 distSq;
    u32 outcode;
    s32 penetration;
    s16 *boxMat;

    pushOut->z = 0;
    pushOut->x = 0;

    pos.x = sphere->x;
    pos.y = sphere->y;
    pos.z = sphere->z;

    mtxMulVec3(sphereOwner->mat, &pos, &pos);

    pos.x += sphereOwner->pos.x;
    pos.y += sphereOwner->pos.y;
    pos.z += sphereOwner->pos.z;

    pos.x -= boxOwner->pos.x;
    pos.y -= boxOwner->pos.y;
    pos.z -= boxOwner->pos.z;

    min.x = box->min[0];
    min.y = box->min[1];
    min.z = box->min[2];
    max.x = box->max[0];
    max.y = box->max[1];
    max.z = box->max[2];

    distSq = 0x07FFFFFF;
    outcode = 0;

    boxMat = &boxOwner->mat[0][0];
    mtxMulVec3(boxOwner->invMat, &pos, &local);

    if (local.x < min.x) {
        outcode = 1;
    }
    if (local.y < max.y) {
        outcode |= 0x10;
    }
    if (local.z < min.z) {
        outcode |= 4;
    }
    if (local.x > max.x) {
        outcode |= 2;
    }
    if (local.y > min.y) {
        outcode |= 0x20;
    }
    if (local.z > max.z) {
        outcode |= 8;
    }

    *outcodeOut = outcode;

    switch (outcode) {
    case 21:
        norm.x = -0x400;
        norm.y = 0x400;
        norm.z = -0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.y - max.y) * (local.y - max.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 5:
        norm.x = -0x400;
        norm.y = 0;
        norm.z = -0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 37:
        norm.x = -0x400;
        norm.y = -0x400;
        norm.z = -0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.y - min.y) * (local.y - min.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 20:
        norm.x = 0;
        norm.y = 0x400;
        norm.z = -0x400;
        distSq = (local.y - max.y) * (local.y - max.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 4:
        norm.x = 0;
        norm.y = 0;
        norm.z = -0x400;
        distSq = abs(local.z - min.z);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 36:
        norm.x = 0;
        norm.y = -0x400;
        norm.z = -0x400;
        distSq = (local.y - min.y) * (local.y - min.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 22:
        norm.x = 0x400;
        norm.y = 0x400;
        norm.z = -0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - max.y) * (local.y - max.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 6:
        norm.x = 0x400;
        norm.y = 0;
        norm.z = -0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 38:
        norm.x = 0x400;
        norm.y = -0x400;
        norm.z = -0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - min.y) * (local.y - min.y) + (local.z - min.z) * (local.z - min.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 17:
        norm.x = -0x400;
        norm.y = 0x400;
        norm.z = 0;
        distSq = (local.x - min.x) * (local.x - min.x) + (max.y - local.y) * (max.y - local.y);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 1:
        norm.x = -0x400;
        norm.y = 0;
        norm.z = 0;
        distSq = local.x - min.x;
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 33:
        norm.x = -0x400;
        norm.y = -0x400;
        norm.z = 0;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.y - min.y) * (local.y - min.y);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 16:
        norm.x = 0;
        norm.y = 0x400;
        norm.z = 0;
        distSq = abs(local.y - max.y);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 0:
        distSq = 0x7FFFFF;
        norm.x = 0;
        norm.y = 0;
        norm.z = 0;
        break;
    case 32:
        norm.x = 0;
        norm.y = -0x400;
        norm.z = 0;
        distSq = abs(local.y - min.y);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 18:
        norm.x = 0x400;
        norm.y = 0x400;
        norm.z = 0;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - max.y) * (local.y - max.y);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 2:
        norm.x = 0x400;
        norm.y = 0;
        norm.z = 0;
        distSq = abs(local.x - max.x);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 34:
        norm.x = 0x400;
        norm.y = -0x400;
        norm.z = 0;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - min.y) * (local.y - min.y);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 25:
        norm.x = -0x400;
        norm.y = 0x400;
        norm.z = 0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.y - max.y) * (local.y - max.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 9:
        norm.x = -0x400;
        norm.y = 0;
        norm.z = 0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 41:
        norm.x = -0x400;
        norm.y = -0x400;
        norm.z = 0x400;
        distSq = (local.x - min.x) * (local.x - min.x) + (local.y - min.y) * (local.y - min.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 24:
        norm.x = 0;
        norm.y = 0x400;
        norm.z = 0x400;
        distSq = (local.y - max.y) * (local.y - max.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 8:
        norm.x = 0;
        norm.y = 0;
        norm.z = 0x400;
        distSq = abs(local.z - max.z);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 40:
        norm.x = 0;
        norm.y = -0x400;
        norm.z = 0x400;
        distSq = (local.y - min.y) * (local.y - min.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 26:
        norm.x = 0x400;
        norm.y = 0x400;
        norm.z = 0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - max.y) * (local.y - max.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 10:
        norm.x = 0x400;
        norm.y = 0;
        norm.z = 0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    case 42:
        norm.x = 0x400;
        norm.y = -0x400;
        norm.z = 0x400;
        distSq = (local.x - max.x) * (local.x - max.x) + (local.y - min.y) * (local.y - min.y) + (local.z - max.z) * (local.z - max.z);
        rotateVectorByMatrix(boxMat, &norm.x, &norm.x);
        break;
    }

    if (sphere->r * sphere->r >= distSq) {
        if (distSq > 0) {
            distSq = intSqrt(distSq) >> 6;
            if (distSq < sphere->r) {
                penetration = sphere->r - distSq;
                pushOut->x = (penetration * norm.x) >> 10;
                pushOut->z = (penetration * norm.z) >> 10;
            }
        } else {
            pushOut->z = 0;
            pushOut->x = 0;
        }
        return 1;
    }
    return 0;
}
