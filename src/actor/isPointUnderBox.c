#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
void mtxMulVec3(void *, void *, void *);
s32 buildRotationMatrix(s16 *, s32 *);

/* Returns 1 if target lies under owner's box in the box's local space: below its bottom face and within its X/Z extents. */ s32 isPointUnderBox(void *box, void *owner, void *target) {
    s32 offset[3];
    s16 negAngles[3];
    s16 rotation[16];
    s32 boxMin[3];
    s32 boxMax[3];

    offset[0] = *(s32 *)((char *)target + 0x14) - *(s32 *)((char *)owner + 0x14);
    offset[1] = *(s32 *)((char *)target + 0x18) - *(s32 *)((char *)owner + 0x18);
    offset[2] = *(s32 *)((char *)target + 0x1C) - *(s32 *)((char *)owner + 0x1C);
    negAngles[0] = -*(u16 *)((char *)owner + 0xA0);
    negAngles[1] = -*(u16 *)((char *)owner + 0xA2);
    negAngles[2] = -*(u16 *)((char *)owner + 0xA4);
    buildRotationMatrix(negAngles, (s32 *)rotation);
    mtxMulVec3(rotation, offset, offset);
    if (*(s32 *)((char *)owner + 0xB4) == 1) {
        boxMin[0] = (*(s16 *)((char *)box + 0) * *(s32 *)((char *)owner + 0xA8)) >> 0xC;
        boxMin[2] = (*(s16 *)((char *)box + 4) * *(s32 *)((char *)owner + 0xB0)) >> 0xC;
        boxMin[1] = (*(s16 *)((char *)box + 2) * *(s32 *)((char *)owner + 0xAC)) >> 0xC;
        boxMax[0] = (*(s16 *)((char *)box + 6) * *(s32 *)((char *)owner + 0xA8)) >> 0xC;
        boxMax[2] = (*(s16 *)((char *)box + 0xA) * *(s32 *)((char *)owner + 0xB0)) >> 0xC;
        boxMax[1] = (*(s16 *)((char *)box + 8) * *(s32 *)((char *)owner + 0xAC)) >> 0xC;
    } else {
        boxMin[0] = *(s16 *)((char *)box + 0);
        boxMin[1] = *(s16 *)((char *)box + 2);
        boxMin[2] = *(s16 *)((char *)box + 4);
        boxMax[0] = *(s16 *)((char *)box + 6);
        boxMax[1] = *(s16 *)((char *)box + 8);
        boxMax[2] = *(s16 *)((char *)box + 0xA);
    }
    if (offset[1] >= boxMin[1]) {
        return 0;
    }
    if ((offset[0] >= boxMin[0]) && (offset[0] <= boxMax[0]) && (offset[2] >= boxMin[2]) && (offset[2] <= boxMax[2])) {
        return 1;
    }
    return 0;
}

