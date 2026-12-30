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

/* Tests a sphere against an oriented box: returns 1 and writes an XZ push-out vector if they overlap, and always writes the box region outcode. */ s32 sphereVsOrientedBox(SphereOwner *sphereOwner, Sphere *sphere, BoxOwner *boxOwner, Box *box, u32 *outcodeOut, Vec3Out *pushOut) {
    Vec3 min;
    Vec3 max;
    Vec3 boxLocal;
    Vec3 pos;
    Vec3s pushDir;
    s32 distSq;
    u32 outcode;
    s32 depth;
    s16 *boxRotMat;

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

    boxRotMat = &boxOwner->mat[0][0];
    mtxMulVec3(boxOwner->invMat, &pos, &boxLocal);

    if (boxLocal.x < min.x) {
        outcode = 1;
    }
    if (boxLocal.y < max.y) {
        outcode |= 0x10;
    }
    if (boxLocal.z < min.z) {
        outcode |= 4;
    }
    if (boxLocal.x > max.x) {
        outcode |= 2;
    }
    if (boxLocal.y > min.y) {
        outcode |= 0x20;
    }
    if (boxLocal.z > max.z) {
        outcode |= 8;
    }

    *outcodeOut = outcode;

    switch (outcode) {
    case 21:
        pushDir.x = -0x400;
        pushDir.y = 0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 5:
        pushDir.x = -0x400;
        pushDir.y = 0;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 37:
        pushDir.x = -0x400;
        pushDir.y = -0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 20:
        pushDir.x = 0;
        pushDir.y = 0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 4:
        pushDir.x = 0;
        pushDir.y = 0;
        pushDir.z = -0x400;
        distSq = abs(boxLocal.z - min.z);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 36:
        pushDir.x = 0;
        pushDir.y = -0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 22:
        pushDir.x = 0x400;
        pushDir.y = 0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 6:
        pushDir.x = 0x400;
        pushDir.y = 0;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 38:
        pushDir.x = 0x400;
        pushDir.y = -0x400;
        pushDir.z = -0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - min.z) * (boxLocal.z - min.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 17:
        pushDir.x = -0x400;
        pushDir.y = 0x400;
        pushDir.z = 0;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (max.y - boxLocal.y) * (max.y - boxLocal.y);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 1:
        pushDir.x = -0x400;
        pushDir.y = 0;
        pushDir.z = 0;
        distSq = boxLocal.x - min.x;
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 33:
        pushDir.x = -0x400;
        pushDir.y = -0x400;
        pushDir.z = 0;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 16:
        pushDir.x = 0;
        pushDir.y = 0x400;
        pushDir.z = 0;
        distSq = abs(boxLocal.y - max.y);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 0:
        distSq = 0x7FFFFF;
        pushDir.x = 0;
        pushDir.y = 0;
        pushDir.z = 0;
        break;
    case 32:
        pushDir.x = 0;
        pushDir.y = -0x400;
        pushDir.z = 0;
        distSq = abs(boxLocal.y - min.y);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 18:
        pushDir.x = 0x400;
        pushDir.y = 0x400;
        pushDir.z = 0;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - max.y) * (boxLocal.y - max.y);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 2:
        pushDir.x = 0x400;
        pushDir.y = 0;
        pushDir.z = 0;
        distSq = abs(boxLocal.x - max.x);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 34:
        pushDir.x = 0x400;
        pushDir.y = -0x400;
        pushDir.z = 0;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 25:
        pushDir.x = -0x400;
        pushDir.y = 0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 9:
        pushDir.x = -0x400;
        pushDir.y = 0;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 41:
        pushDir.x = -0x400;
        pushDir.y = -0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - min.x) * (boxLocal.x - min.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 24:
        pushDir.x = 0;
        pushDir.y = 0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 8:
        pushDir.x = 0;
        pushDir.y = 0;
        pushDir.z = 0x400;
        distSq = abs(boxLocal.z - max.z);
        distSq = distSq * distSq;
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 40:
        pushDir.x = 0;
        pushDir.y = -0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 26:
        pushDir.x = 0x400;
        pushDir.y = 0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - max.y) * (boxLocal.y - max.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 10:
        pushDir.x = 0x400;
        pushDir.y = 0;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    case 42:
        pushDir.x = 0x400;
        pushDir.y = -0x400;
        pushDir.z = 0x400;
        distSq = (boxLocal.x - max.x) * (boxLocal.x - max.x) + (boxLocal.y - min.y) * (boxLocal.y - min.y) + (boxLocal.z - max.z) * (boxLocal.z - max.z);
        rotateVectorByMatrix(boxRotMat, &pushDir.x, &pushDir.x);
        break;
    }

    if (sphere->r * sphere->r >= distSq) {
        if (distSq > 0) {
            distSq = intSqrt(distSq) >> 6;
            if (distSq < sphere->r) {
                depth = sphere->r - distSq;
                pushOut->x = (depth * pushDir.x) >> 10;
                pushOut->z = (depth * pushDir.z) >> 10;
            }
        } else {
            pushOut->z = 0;
            pushOut->x = 0;
        }
        return 1;
    }
    return 0;
}
