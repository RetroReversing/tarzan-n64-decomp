#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#define SQR(x) ((x) * (x))
typedef struct {
    s32 vx, vy, vz, pad;
} VECTOR;

typedef struct {
    s16 vx, vy, vz, pad;
} SVECTOR;

typedef struct {
    s16 m[3][3];
    s16 pad[7];
} MATRIX;

typedef struct {
    s16 x0, y0, z0;
    s16 x1, y1, z1;
} BBox;

typedef struct {
    s16 x, y, z;
    s16 radius;
} Sphere;

typedef struct {
    u8 pad00[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad20[0x3C - 0x20];
    s32 offX;
    s32 offY;
    s32 offZ;
    u8 pad48[0xA0 - 0x48];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 rotMode;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 useScale;
    MATRIX mat;
} Obj;

s32 intSqrt(s32);
void buildRotationMatrix(SVECTOR *, MATRIX *);
void mtxMulVec3(MATRIX *, VECTOR *, VECTOR *);

/* Returns how far a sphere reaches into an oriented box, as radius minus the center's distance to the box;
 * 0 when they don't overlap. The sphere is in the first object's space, the box in the second's. */
s32 getSphereBoxOverlap(Obj *sphereOwner, Sphere *sphere, Obj *boxOwner, BBox *box) {
    VECTOR boxMin;
    VECTOR boxMax;
    MATRIX mat;
    VECTOR localPos;
    SVECTOR rot;
    VECTOR pos;
    s32 minDist;
    u32 flags;
    
    pos.vx = sphere->x;
    pos.vy = sphere->y;
    pos.vz = sphere->z;
    flags = 0;
    minDist = 0x07FFFFFF;

    if (sphereOwner->rotMode != 3) {
        mtxMulVec3(&sphereOwner->mat, &pos, &pos);
    }

    pos.vx += sphereOwner->posX;
    pos.vy += sphereOwner->posY;
    pos.vz += sphereOwner->posZ;

    pos.vx -= boxOwner->posX + boxOwner->offX;
    pos.vy -= boxOwner->posY + boxOwner->offY;
    pos.vz -= boxOwner->posZ + boxOwner->offZ;

    pos.vx += sphereOwner->offX;
    pos.vy += sphereOwner->offY;
    pos.vz += sphereOwner->offZ;

    boxMin.vx = box->x0;
    boxMin.vy = box->y0;
    boxMin.vz = box->z0;
    boxMax.vx = box->x1;
    boxMax.vy = box->y1;
    boxMax.vz = box->z1;

    if (boxOwner->useScale == 1) {
        boxMin.vx = (boxMin.vx * boxOwner->scaleX) >> 12;
        boxMin.vy = (boxMin.vy * boxOwner->scaleY) >> 12;
        boxMin.vz = (boxMin.vz * boxOwner->scaleZ) >> 12;
        boxMax.vx = (boxMax.vx * boxOwner->scaleX) >> 12;
        boxMax.vy = (boxMax.vy * boxOwner->scaleY) >> 12;
        boxMax.vz = (boxMax.vz * boxOwner->scaleZ) >> 12;
    }

    if (boxOwner->rotMode != 3) {
        rot.vx = -boxOwner->rotX;
        rot.vy = -boxOwner->rotY;
        rot.vz = -boxOwner->rotZ;
        buildRotationMatrix(&rot, &mat);
        mtxMulVec3(&mat, &pos, &localPos);
    } else {
        localPos = pos;
    }

    if (localPos.vx < boxMin.vx) {
        flags |= 1;
    }
    if (localPos.vy < boxMax.vy) {
        flags |= 0x10;
    }
    if (localPos.vz < boxMin.vz) {
        flags |= 4;
    }
    if (localPos.vx > boxMax.vx) {
        flags |= 2;
    }
    if (localPos.vy > boxMin.vy) {
        flags |= 0x20;
    }
    if (localPos.vz > boxMax.vz) {
        flags |= 8;
    }

    switch (flags) {
    case 21:
        minDist = (SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMax.vy)) + SQR(localPos.vz - boxMin.vz);
        break;
    case 5:
        minDist = SQR(localPos.vx - boxMin.vx) + SQR(localPos.vz - boxMin.vz);
        break;
    case 37:
        minDist = (SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMin.vy)) + SQR(localPos.vz - boxMin.vz);
        break;
    case 20:
        minDist = SQR(localPos.vy - boxMax.vy) + SQR(localPos.vz - boxMin.vz);
        break;
    case 4:
        minDist = abs(localPos.vz - boxMin.vz);
        minDist *= minDist;
        break;
    case 36:
        minDist = SQR(localPos.vy - boxMin.vy) + SQR(localPos.vz - boxMin.vz);
        break;
    case 22:
        minDist = (SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMax.vy)) + SQR(localPos.vz - boxMin.vz);
        break;
    case 6:
        minDist = SQR(localPos.vx - boxMax.vx) + SQR(localPos.vz - boxMin.vz);
        break;
    case 38:
        minDist = (SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMin.vy)) + SQR(localPos.vz - boxMin.vz);
        break;
    case 17:
        minDist = SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMax.vy);
        break;
    case 1:
        minDist = abs(localPos.vx - boxMin.vx);
        minDist *= minDist;
        break;
    case 33:
        minDist = SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMin.vy);
        break;
    case 16:
        minDist = abs(localPos.vy - boxMax.vy);
        minDist *= minDist;
        break;
    case 0:
        minDist = 0x7FFFFFFF;
        break;
    case 32:
        minDist = abs(localPos.vy - boxMin.vy);
        minDist *= minDist;
        break;
    case 18:
        minDist = SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMax.vy);
        break;
    case 2:
        minDist = abs(localPos.vx - boxMax.vx);
        minDist *= minDist;
        break;
    case 34:
        minDist = SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMin.vy);
        break;
    case 25:
        minDist = (SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMax.vy)) + SQR(localPos.vz - boxMax.vz);
        break;
    case 9:
        minDist = SQR(localPos.vx - boxMin.vx) + SQR(localPos.vz - boxMax.vz);
        break;
    case 41:
        minDist = (SQR(localPos.vx - boxMin.vx) + SQR(localPos.vy - boxMin.vy)) + SQR(localPos.vz - boxMax.vz);
        break;
    case 24:
        minDist = SQR(localPos.vy - boxMax.vy) + SQR(localPos.vz - boxMax.vz);
        break;
    case 8:
        minDist = abs(localPos.vz - boxMax.vz);
        minDist *= minDist;
        break;
    case 40:
        minDist = SQR(localPos.vy - boxMin.vy) + SQR(localPos.vz - boxMax.vz);
        break;
    case 26:
        minDist = (SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMax.vy)) + SQR(localPos.vz - boxMax.vz);
        break;
    case 10:
        minDist = SQR(localPos.vx - boxMax.vx) + SQR(localPos.vz - boxMax.vz);
        break;
    case 42:
        minDist = (SQR(localPos.vx - boxMax.vx) + SQR(localPos.vy - boxMin.vy)) + SQR(localPos.vz - boxMax.vz);
        break;
    }

    if (sphere->radius * sphere->radius >= minDist) {
        minDist = intSqrt(minDist) >> 6;
        return sphere->radius - minDist;
    }
    return 0;
}

