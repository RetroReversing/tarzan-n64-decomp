#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 findActorSegmentRecord(void);
void *findEntryByMask(s32, s32);
void angleToRotMatrixOrder0(void *, void *);
void angleToRotMatrixOrder1(void *, void *);
void angleToRotMatrix(void *, void *);
void scaleMatrixRows(void *, void *);
extern s32 frameCounter;
extern void *lastViewMatrix;

static __inline__ void mat_mul(s16 *m, s16 *v, s16 *o) {
    s32 a3 = v[0];
    s32 t0 = v[1];
    s32 t1 = v[2];
    lastViewMatrix = m;
    do { o[0] = (s16) (((m[0] * a3) + (m[1] * t0) + (m[2] * t1)) >> 12); } while (0);
    do { o[1] = (s16) (((m[3] * a3) + (m[4] * t0) + (m[5] * t1)) >> 12); } while (0);
    o[2] = (s16) (((m[6] * a3) + (m[7] * t0) + (m[8] * t1)) >> 12);
}

/* Returns a node's data for an actor and writes the node's world position to worldPos, rebuilding the actor's transform once per frame. */ void *getNodeWorldPos(void *actor, u16 nodeIndex, void *worldPos) {
    s16 localOffset[4];
    s32 skeletonHandle;
    void *nodeData;

    skeletonHandle = findActorSegmentRecord();
    if (skeletonHandle != 0) {
        nodeData = findEntryByMask(skeletonHandle, nodeIndex);
        if (nodeData != NULL) {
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
            mat_mul((s16 *)((char *)actor + 0xB8), (s16 *)nodeData, localOffset);
            *(s32 *)((char *)worldPos + 0) = *(s32 *)((char *)actor + 0x14) + localOffset[0];
            *(s32 *)((char *)worldPos + 4) = *(s32 *)((char *)actor + 0x18) + localOffset[1];
            *(s32 *)((char *)worldPos + 8) = *(s32 *)((char *)actor + 0x1C) + localOffset[2];
            return nodeData;
        }
        return NULL;
    }
    return NULL;
}

