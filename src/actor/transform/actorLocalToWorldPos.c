#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void angleToRotMatrixOrder0(void *, void *);
void angleToRotMatrixOrder1(void *, void *);
void angleToRotMatrix(void *, void *);
void scaleMatrixRows(void *, void *);
extern s32 frameCounter;
extern void *lastViewMatrix;

static __inline__ void mat_mul(s16 *m, s16 *v, s16 *o) {
    s32 a2 = v[0];
    s32 a3 = v[1];
    s32 t0 = v[2];
    lastViewMatrix = m;
    do { o[0] = (s16) (((m[0] * a2) + (m[1] * a3) + (m[2] * t0)) >> 12); } while (0);
    do { o[1] = (s16) (((m[3] * a2) + (m[4] * a3) + (m[5] * t0)) >> 12); } while (0);
    o[2] = (s16) (((m[6] * a2) + (m[7] * a3) + (m[8] * t0)) >> 12);
}

/* Rotates localVec by the actor's view matrix (rebuilt once per frame) and writes the actor's position plus that offset to outPos. */ void actorLocalToWorldPos(s16 *localVec, void *actor, s32 *outPos) {
    s16 rotatedVec[4];

    if (frameCounter != *(s32 *)((char *)actor + 0xF8)) {
        *(s32 *)((char *)actor + 0xF8) = frameCounter;
        switch (*(s16 *)((char *)actor + 0xA6)) {
        case 0:
            angleToRotMatrixOrder0((char *)actor + 0xA0, (char *)actor + 0xB8);
            break;
        case 1:
            angleToRotMatrixOrder1((char *)actor + 0xA0, (char *)actor + 0xB8);
            break;
        case 2:
            angleToRotMatrix((char *)actor + 0xA0, (char *)actor + 0xB8);
            break;
        }
        if (*(s32 *)((char *)actor + 0xB4) != 0) {
            scaleMatrixRows((char *)actor + 0xB8, (char *)actor + 0xA8);
        }
    }
    mat_mul((s16 *)((char *)actor + 0xB8), localVec, rotatedVec);
    outPos[0] = *(s32 *)((char *)actor + 0x14) + rotatedVec[0];
    outPos[1] = *(s32 *)((char *)actor + 0x18) + rotatedVec[1];
    outPos[2] = *(s32 *)((char *)actor + 0x1C) + rotatedVec[2];
}

