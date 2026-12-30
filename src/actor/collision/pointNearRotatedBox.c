#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s32 vx;
    s32 vy;
    s32 vz;
    s32 pad;
} VECTOR;

typedef struct {
    s16 vx;
    s16 vy;
    s16 vz;
    s16 pad;
} SVECTOR;

typedef struct {
    s16 x0;
    s16 y0;
    s16 z0;
    s16 x1;
    s16 y1;
    s16 z1;
} BBox;

typedef struct {
    u8 pad00[0x14];
    s32 posX;
    s32 posY;
    s32 posZ;
    u8 pad20[0x80];
    s16 rot[3];
    s16 rotMode;
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 useScale;
    s16 mat[4][4];
} Obj;

int abs(int);
void buildRotationMatrix(SVECTOR *, s16 *);
void angleToRotMatrix(SVECTOR *, s16 *);
void mtxMulVec3(void *, void *, void *);
void rotateVectorByMatrix(void *, void *, void *);

/* Tests a point against an axis-aligned box on another object, which may be rotated. Returns the squared distance to the nearest face for points within range, or -1 when the point is outside the box. */ s32 pointNearRotatedBox(Obj *pointOwner, SVECTOR *point, Obj *boxOwner, BBox *box, s16 *norm, VECTOR *offset) {
    VECTOR boxMin;
    VECTOR boxMax;
    s16 mat[16];
    VECTOR localPos;
    SVECTOR rot;
    VECTOR pos;
    s32 minDist;
    u32 flags;
    s16 *boxMat;

    boxMat = &boxOwner->mat[0][0];
    pos.vx = point->vx;
    pos.vy = point->vy;
    pos.vz = point->vz;
    mtxMulVec3(pointOwner->mat, &pos, &pos);

    pos.vx += offset->vx;
    pos.vy += offset->vy;
    pos.vz += offset->vz;

    pos.vx = offset->vx;
    pos.vy = offset->vy;
    pos.vz = offset->vz;

    pos.vx -= boxOwner->posX;
    pos.vy -= boxOwner->posY;
    pos.vz -= boxOwner->posZ;

    boxMin.vx = box->x0;
    boxMin.vy = box->y0;
    boxMin.vz = box->z0;
    boxMax.vx = box->x1;
    boxMax.vy = box->y1;
    boxMax.vz = box->z1;

    boxMin.vx = (box->x0 * boxOwner->scaleX) >> 12;
    boxMin.vz = (box->z0 * boxOwner->scaleZ) >> 12;
    boxMax.vx = (box->x1 * boxOwner->scaleX) >> 12;
    boxMax.vz = (box->z1 * boxOwner->scaleZ) >> 12;

    flags = 0;
    minDist = 0x07FFFFFF;

    rot.vx = -boxOwner->rot[0];
    rot.vy = -boxOwner->rot[1];
    rot.vz = -boxOwner->rot[2];

    localPos = pos;

    if (boxOwner->rotMode == 0) {
        angleToRotMatrix(&rot, mat);
        mtxMulVec3(mat, &pos, &localPos);
    }
    if (boxOwner->rotMode == 1) {
        buildRotationMatrix(&rot, mat);
        mtxMulVec3(mat, &pos, &localPos);
    }

    if (localPos.vx < boxMin.vx) {
        flags |= 1;
    }
    if (localPos.vy < boxMax.vy) {
        return -1;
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
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 5:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = -0x400;
        norm[1] = 0;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 37:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 20:
        minDist = (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = 0;
        norm[1] = 0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 4:
        minDist = abs(localPos.vz - boxMin.vz);
        minDist *= minDist;
        norm[0] = 0;
        norm[1] = 0;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 36:
        minDist = (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = 0;
        norm[1] = -0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 22:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 6:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = 0x400;
        norm[1] = 0;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 38:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMin.vz) * (localPos.vz - boxMin.vz);
        norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = -0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 17:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (boxMax.vy - localPos.vy) * (boxMax.vy - localPos.vy);
        norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 1:
        minDist = localPos.vx - boxMin.vx;
        minDist *= minDist;
        norm[0] = -0x400;
        norm[1] = 0;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 33:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy);
        norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 16:
        minDist = abs(localPos.vy - boxMax.vy);
        minDist *= minDist;
        norm[0] = 0;
        norm[1] = 0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 0:
        minDist = 0;
        norm[0] = 0;
        norm[1] = 0;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 32:
        minDist = abs(localPos.vy - boxMin.vy);
        minDist *= minDist;
        norm[0] = 0;
        norm[1] = -0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 18:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy);
        norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 2:
        minDist = abs(localPos.vx - boxMax.vx);
        minDist *= minDist;
        norm[0] = 0x400;
        norm[1] = 0;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 34:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy);
        norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = 0;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 25:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = -0x400;
        norm[1] = 0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 9:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = -0x400;
        norm[1] = 0;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 41:
        minDist = (localPos.vx - boxMin.vx) * (localPos.vx - boxMin.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = -0x400;
        norm[1] = -0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 24:
        minDist = (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = 0;
        norm[1] = 0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 8:
        minDist = abs(localPos.vz - boxMax.vz);
        minDist *= minDist;
        norm[0] = 0;
        norm[1] = 0;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 40:
        minDist = (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = 0;
        norm[1] = -0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 26:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMax.vy) * (localPos.vy - boxMax.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = 0x400;
        norm[1] = 0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 10:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = 0x400;
        norm[1] = 0;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    case 42:
        minDist = (localPos.vx - boxMax.vx) * (localPos.vx - boxMax.vx) +
                  (localPos.vy - boxMin.vy) * (localPos.vy - boxMin.vy) +
                  (localPos.vz - boxMax.vz) * (localPos.vz - boxMax.vz);
        norm[0] = 0x400;
        norm[1] = -0x400;
        norm[2] = 0x400;
        rotateVectorByMatrix(boxMat, norm, norm);
        break;
    }

    if (minDist <= 0x4000) {
        return minDist;
    }
    return -1;
}

