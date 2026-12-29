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

s32 func_802401F4(Obj *arg0, BBox *arg1, Obj *arg2, BBox *arg3) {
    Vec3 corners1[8];
    Vec3 corners2[8];
    s16 invMat[16];
    s16 negRot[3];
    Vec3 diff;
    s16 min1[3];
    s16 max1[3];
    s16 min2[3];
    s16 max2[3];
    Vec3 pt;
    Vec3 *c = 0;
    Vec3 *corners = 0;
    Obj *objB = 0;
    Obj *objA = 0;
    BBox *b1;
    BBox *b2;
    s32 pass;
    s32 i;

    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            objA = arg2;
            b1 = arg1;
            b2 = arg3;
            min1[0] = b1->x1;
            min1[1] = b1->y1;
            min1[2] = b1->z1;
            max1[0] = b1->x2;
            max1[1] = b1->y2;
            max1[2] = b1->z2;
            min2[0] = b2->x1;
            min2[1] = b2->y1;
            min2[2] = b2->z1;
            max2[0] = b2->x2;
            max2[1] = b2->y2;
            max2[2] = b2->z2;
            c = corners1;
            corners = c;
            objB = arg0;
        }
        if (pass == 1) {
            objB = arg2;
            b1 = arg3;
            b2 = arg1;
            min1[0] = b1->x1;
            min1[1] = b1->y1;
            min1[2] = b1->z1;
            max1[0] = b1->x2;
            max1[1] = b1->y2;
            max1[2] = b1->z2;
            min2[0] = b2->x1;
            min2[1] = b2->y1;
            min2[2] = b2->z1;
            max2[0] = b2->x2;
            max2[1] = b2->y2;
            max2[2] = b2->z2;
            c = corners2;
            corners = c;
            objA = arg0;
        }

        c->x = min1[0]; c->y = min1[1]; c->z = min1[2]; c++;
        c->x = min1[0]; c->y = min1[1]; c->z = max1[2]; c++;
        c->x = min1[0]; c->y = max1[1]; c->z = min1[2]; c++;
        c->x = min1[0]; c->y = max1[1]; c->z = max1[2]; c++;
        c->x = max1[0]; c->y = min1[1]; c->z = min1[2]; c++;
        c->x = max1[0]; c->y = min1[1]; c->z = max1[2]; c++;
        c->x = max1[0]; c->y = max1[1]; c->z = min1[2]; c++;
        c->x = max1[0]; c->y = max1[1]; c->z = max1[2];

        c = corners;
        if (objA->rotMode != 3) {
            negRot[0] = -objA->rot[0];
            negRot[1] = -objA->rot[1];
            negRot[2] = -objA->rot[2];
            angleToRotMatrix(negRot, invMat);
        }

        diff.x = objA->pos.x - objB->pos.x;
        diff.y = objA->pos.y - objB->pos.y;
        diff.z = objA->pos.z - objB->pos.z;

        for (i = 0; i < 8; i++) {
            pt = *c;
            if (objB->rotMode != 3) {
                mtxMulVec3(objB->rotMat, &pt, &pt);
            }
            pt.x = objB->pos.x + pt.x;
            pt.y = objB->pos.y + pt.y;
            pt.z = objB->pos.z + pt.z;
            pt.x = pt.x - objA->pos.x;
            pt.y = pt.y - objA->pos.y;
            pt.z = pt.z - objA->pos.z;
            if (objA->rotMode != 3) {
                mtxMulVec3(invMat, &pt, &pt);
            }
            if (pt.x >= min2[0] && pt.x <= max2[0] &&
                pt.y >= max2[1] && pt.y <= min2[1] &&
                pt.z >= min2[2] && pt.z <= max2[2]) {
                return 1;
            }
            c++;
        }
    }
    return 0;
}

