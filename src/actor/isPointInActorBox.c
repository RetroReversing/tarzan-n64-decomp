#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void mtxMulVec3(void *, void *, void *);
void *getActorBoundsBox(void *);
void buildRotationMatrix(s16 *, s32 *);

/* Returns 1 if the point lies inside the actor's bounding box, after moving the point into the actor's rotated local space. */ s32 isPointInActorBox(void *actor, void *point) {
    s32 boxA[3];
    s32 boxB[3];
    s32 localPos[3];
    s16 negRot[3];
    s32 rotMatrix[8];
    s16 a0;
    s16 a1;
    s16 a2;
    s16 a3;
    s16 t0;
    s16 t1;
    void *box;

    box = getActorBoundsBox(actor);
    if (box == NULL) {
        return 0;
    }
    a0 = *(s16 *)((char *)box + 0);
    boxA[0] = a0;
    a1 = *(s16 *)((char *)box + 2);
    boxA[1] = a1;
    a2 = *(s16 *)((char *)box + 4);
    boxA[2] = a2;
    a3 = *(s16 *)((char *)box + 6);
    boxB[0] = a3;
    t0 = *(s16 *)((char *)box + 8);
    boxB[1] = t0;
    t1 = *(s16 *)((char *)box + 0xA);
    boxB[2] = t1;
    if (*(s32 *)((char *)actor + 0xB4) == 1) {
        boxA[0] = (a0 * *(s32 *)((char *)actor + 0xA8)) >> 0xC;
        boxA[1] = (a1 * *(s32 *)((char *)actor + 0xAC)) >> 0xC;
        boxA[2] = (a2 * *(s32 *)((char *)actor + 0xB0)) >> 0xC;
        boxB[0] = (a3 * *(s32 *)((char *)actor + 0xA8)) >> 0xC;
        boxB[1] = (t0 * *(s32 *)((char *)actor + 0xAC)) >> 0xC;
        boxB[2] = (t1 * *(s32 *)((char *)actor + 0xB0)) >> 0xC;
    }
    localPos[0] = *(s32 *)((char *)point + 0) - *(s32 *)((char *)actor + 0x14);
    localPos[1] = *(s32 *)((char *)point + 4) - *(s32 *)((char *)actor + 0x18);
    localPos[2] = *(s32 *)((char *)point + 8) - *(s32 *)((char *)actor + 0x1C);
    localPos[0] = localPos[0] - *(s32 *)((char *)actor + 0x3C);
    localPos[1] = localPos[1] - *(s32 *)((char *)actor + 0x40);
    localPos[2] = localPos[2] - *(s32 *)((char *)actor + 0x44);
    if (*(s16 *)((char *)actor + 0xA6) != 3) {
        negRot[0] = -*(u16 *)((char *)actor + 0xA0);
        negRot[1] = -*(u16 *)((char *)actor + 0xA2);
        negRot[2] = -*(u16 *)((char *)actor + 0xA4);
        buildRotationMatrix(negRot, rotMatrix);
        mtxMulVec3(rotMatrix, localPos, localPos);
    }
    if (localPos[0] >= boxA[0] && localPos[0] <= boxB[0]) {
        if (localPos[1] >= boxB[1] && localPos[1] <= boxA[1]) {
            if (localPos[2] >= boxA[2] && localPos[2] <= boxB[2]) {
                return 1;
            } else {
                return 0;
            }
        }
    }
    return 0;
}

