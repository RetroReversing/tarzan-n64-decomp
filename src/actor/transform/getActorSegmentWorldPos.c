#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 findActorSegmentRecord(void *, void *, s32);
void angleToRotMatrixOrder0(s16 *, s16 *);
void angleToRotMatrixOrder1(s16 *, s16 *);
void angleToRotMatrix(s16 *, s16 *);
void scaleMatrixRows(s16 *, s16 *);
extern s32 frameCounter;
extern s16 *lastViewMatrix;

typedef struct {
    s16 vx;
    s16 vy;
    s16 vz;
} Vec16;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32;

/* Returns the record of segment segIndex and writes that segment's world position to outPos. The actor's rotation matrix is rebuilt once per frame. */
void *getActorSegmentWorldPos(char *actor, Vec32 *outPos, s32 segIndex) {
    Vec16 rotatedOffset;
    char *seg;
    s32 segTable;
    s32 segX, segY, segZ;
    s16 *viewMtx;

    segTable = findActorSegmentRecord(actor, outPos, segIndex);
    if (segTable == 0) {
        return 0;
    }
    seg = (char *)segTable + (segIndex * 8 + 4);
    if (frameCounter != *(s32 *)(actor + 0xF8)) {
        *(s32 *)(actor + 0xF8) = frameCounter;
        switch (*(s16 *)(actor + 0xA6)) {
        case 0:
            angleToRotMatrixOrder0((s16 *)(actor + 0xA0), (s16 *)(actor + 0xB8));
            break;
        case 1:
            angleToRotMatrixOrder1((s16 *)(actor + 0xA0), (s16 *)(actor + 0xB8));
            break;
        case 2:
            angleToRotMatrix((s16 *)(actor + 0xA0), (s16 *)(actor + 0xB8));
            break;
        }
        if (*(s32 *)(actor + 0xB4) != 0) {
            scaleMatrixRows((s16 *)(actor + 0xB8), (s16 *)(actor + 0xA8));
        }
    }
    segX = *(s16 *)(seg + 0);
    segY = *(s16 *)(seg + 2);
    segZ = *(s16 *)(seg + 4);
    viewMtx = (s16 *)(actor + 0xB8);
    lastViewMatrix = viewMtx;
    rotatedOffset.vx = (s16)((viewMtx[0] * segX + viewMtx[1] * segY + viewMtx[2] * segZ) >> 12);
    rotatedOffset.vy = (s16)((viewMtx[3] * segX + viewMtx[4] * segY + viewMtx[5] * segZ) >> 12);
    rotatedOffset.vz = (s16)((viewMtx[6] * segX + viewMtx[7] * segY + viewMtx[8] * segZ) >> 12);
    outPos->x = *(s32 *)(actor + 0x14) + rotatedOffset.vx;
    outPos->y = *(s32 *)(actor + 0x18) + rotatedOffset.vy;
    outPos->z = *(s32 *)(actor + 0x1C) + rotatedOffset.vz;
    return seg;
}

