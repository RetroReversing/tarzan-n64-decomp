#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x1;
    s16 y1;
    s16 z1;
    s16 x2;
    s16 y2;
    s16 z2;
} BBox;

typedef struct {
    u8 pad0[0x14];
    Vec3 pos;
    u8 pad20[0x80];
    s16 rot[3];
    s16 rotMode;
    u8 padA8[0x10];
    s16 rotMat[9];
} Obj;

void mtxMulVec3(void *, void *, void *);
void angleToRotMatrix(s16 *, void *);

/* Tests whether two rotated boxes overlap: transforms each box's 8 corners into the other object's local space and returns 1 if any corner falls inside the other box. */ s32 isObjBoxOverlapping(Obj *objFirst, BBox *boxFirst, Obj *objSecond, BBox *boxSecond) {
    Vec3 corners1[8];
    Vec3 corners2[8];
    s16 invRotMat[16];
    s16 negRot[3];
    Vec3 offset;
    s16 selfMin[3];
    s16 selfMax[3];
    s16 otherMin[3];
    s16 otherMax[3];
    Vec3 localPt;
    Vec3 *corner = 0;
    Vec3 *cornerList = 0;
    Obj *objB = 0;
    Obj *objA = 0;
    BBox *boxSelf;
    BBox *boxOther;
    s32 pass;
    s32 i;

    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            objA = objSecond;
            boxSelf = boxFirst;
            boxOther = boxSecond;
            selfMin[0] = boxSelf->x1;
            selfMin[1] = boxSelf->y1;
            selfMin[2] = boxSelf->z1;
            selfMax[0] = boxSelf->x2;
            selfMax[1] = boxSelf->y2;
            selfMax[2] = boxSelf->z2;
            otherMin[0] = boxOther->x1;
            otherMin[1] = boxOther->y1;
            otherMin[2] = boxOther->z1;
            otherMax[0] = boxOther->x2;
            otherMax[1] = boxOther->y2;
            otherMax[2] = boxOther->z2;
            corner = corners1;
            cornerList = corner;
            objB = objFirst;
        }
        if (pass == 1) {
            objB = objSecond;
            boxSelf = boxSecond;
            boxOther = boxFirst;
            selfMin[0] = boxSelf->x1;
            selfMin[1] = boxSelf->y1;
            selfMin[2] = boxSelf->z1;
            selfMax[0] = boxSelf->x2;
            selfMax[1] = boxSelf->y2;
            selfMax[2] = boxSelf->z2;
            otherMin[0] = boxOther->x1;
            otherMin[1] = boxOther->y1;
            otherMin[2] = boxOther->z1;
            otherMax[0] = boxOther->x2;
            otherMax[1] = boxOther->y2;
            otherMax[2] = boxOther->z2;
            corner = corners2;
            cornerList = corner;
            objA = objFirst;
        }

        corner->x = selfMin[0]; corner->y = selfMin[1]; corner->z = selfMin[2]; corner++;
        corner->x = selfMin[0]; corner->y = selfMin[1]; corner->z = selfMax[2]; corner++;
        corner->x = selfMin[0]; corner->y = selfMax[1]; corner->z = selfMin[2]; corner++;
        corner->x = selfMin[0]; corner->y = selfMax[1]; corner->z = selfMax[2]; corner++;
        corner->x = selfMax[0]; corner->y = selfMin[1]; corner->z = selfMin[2]; corner++;
        corner->x = selfMax[0]; corner->y = selfMin[1]; corner->z = selfMax[2]; corner++;
        corner->x = selfMax[0]; corner->y = selfMax[1]; corner->z = selfMin[2]; corner++;
        corner->x = selfMax[0]; corner->y = selfMax[1]; corner->z = selfMax[2];

        corner = cornerList;
        if (objA->rotMode != 3) {
            negRot[0] = -objA->rot[0];
            negRot[1] = -objA->rot[1];
            negRot[2] = -objA->rot[2];
            angleToRotMatrix(negRot, invRotMat);
        }

        offset.x = objA->pos.x - objB->pos.x;
        offset.y = objA->pos.y - objB->pos.y;
        offset.z = objA->pos.z - objB->pos.z;

        for (i = 0; i < 8; i++) {
            localPt = *corner;
            if (objB->rotMode != 3) {
                mtxMulVec3(objB->rotMat, &localPt, &localPt);
            }
            localPt.x = objB->pos.x + localPt.x;
            localPt.y = objB->pos.y + localPt.y;
            localPt.z = objB->pos.z + localPt.z;
            localPt.x = localPt.x - objA->pos.x;
            localPt.y = localPt.y - objA->pos.y;
            localPt.z = localPt.z - objA->pos.z;
            if (objA->rotMode != 3) {
                mtxMulVec3(invRotMat, &localPt, &localPt);
            }
            if (localPt.x >= otherMin[0] && localPt.x <= otherMax[0] &&
                localPt.y >= otherMax[1] && localPt.y <= otherMin[1] &&
                localPt.z >= otherMin[2] && localPt.z <= otherMax[2]) {
                return 1;
            }
            corner++;
        }
    }
    return 0;
}

