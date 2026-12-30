#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct {
    s16 m[3][3];
} Rot3;

typedef struct {
    s16 m[3][3];
} Rot3A __attribute__((aligned(4)));

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 m[3][3];
    s16 pad;
    Vec3 t;
    s32 unk20;
} Mat;

typedef struct {
    s32 flags;
    s32 unk4;
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} Node;

typedef struct {
    s32 *packedPose;
    s32 unk4;
    Node *node;
    u8 padC[0x58];
    Mat *top;
    Mat stack[1];
} GlobalBlock;

extern GlobalBlock transformState;
extern Mat *lastViewMatrix;
extern Vec3 lastActorPosX;

void angleToRotMatrix(s16 *, Rot3 *);
void matrixMultiply(Mat *, Rot3 *, Mat *);

static inline void apply_mat(Mat *m, s32 *v, Vec3 *out) {
    s32 x, y, z;
    x = v[0];
    do { } while (0);
    lastViewMatrix = m;
    y = v[1];
    z = v[2];
    out->x = (m->m[0][0] * x + m->m[0][1] * y + m->m[0][2] * z) >> 12;
    out->y = (m->m[1][0] * x + m->m[1][1] * y + m->m[1][2] * z) >> 12;
    out->z = (m->m[2][0] * x + m->m[2][1] * y + m->m[2][2] * z) >> 12;
}

/* Walks the bone list of an actor's current animation pose and builds each bone's world matrix on transformState's matrix stack. Flag 4 reads the offset from the packed pose stream, flag 0x10 adds the offset to the current matrix, and flag 8 pops back to the parent. Returns the top matrix, or 0 if a pop goes past the root. */
Mat *buildBoneMatrices(u8 *actor, s32 lastBone) {
    struct {
        s16 angles[3];
        s16 pad;
        Rot3 rot;
        s16 pad2;
        s32 offset[3];
    } tmp;
    u8 *modelData;
    s32 *animHdr;
    s32 *boneOffEntry;
    s32 nodeFlags;

    modelData = *(u8 **)(*(u8 **)(actor + 0x10) + 0xC);
    {
        s32 tableOff = *(s32 *)(modelData + 8) + 8;
        u8 *frameTable = modelData + tableOff;
        s32 poseIdx = *(u16 *)(actor + 0xC) & 0xFFF;
        animHdr = (s32 *)(modelData + (*(s32 *)(frameTable + poseIdx * 4 + 8) >> 8));
    }
    boneOffEntry = (s32 *)(modelData + (*(s32 *)(modelData + 4) + 4)) + *animHdr;
    transformState.node = (Node *)((u8 *)boneOffEntry + *boneOffEntry);
    transformState.packedPose = (s32 *)((u8 *)animHdr + 0x14);
    transformState.top = transformState.stack;

    do {
        nodeFlags = transformState.node->flags;
        if (nodeFlags & 4) {
            tmp.offset[0] = (s32)(*transformState.packedPose << 21) >> 21;
            tmp.offset[1] = (s32)(*transformState.packedPose << 10) >> 21;
            tmp.offset[2] = (s32)(*transformState.packedPose) >> 22;
            transformState.packedPose++;
        } else {
            tmp.offset[0] = transformState.node->x;
            tmp.offset[1] = transformState.node->y;
            tmp.offset[2] = transformState.node->z;
        }
        apply_mat(transformState.top, tmp.offset, &transformState.top[1].t);
        if (nodeFlags & 0x10) {
            transformState.top->t.x += transformState.top[1].t.x;
            transformState.top->t.y += transformState.top[1].t.y;
            transformState.top->t.z += transformState.top[1].t.z;
            if (*transformState.packedPose != 0) {
                tmp.angles[0] = (*transformState.packedPose << 21) >> 20;
                tmp.angles[1] = ((*transformState.packedPose << 10) >> 21) << 1;
                tmp.angles[2] = ((*transformState.packedPose) >> 22) << 2;
                angleToRotMatrix(tmp.angles, &tmp.rot);
                matrixMultiply(transformState.top, &tmp.rot, transformState.top);
            }
            lastActorPosX = transformState.top->t;
            if (nodeFlags & 8) {
                if (transformState.top > transformState.stack) {
                    transformState.top--;
                } else {
                    return 0;
                }
            }
        } else {
            transformState.top[1].t.x += transformState.top->t.x;
            transformState.top[1].t.y += transformState.top->t.y;
            transformState.top[1].t.z += transformState.top->t.z;
            if (*transformState.packedPose == 0) {
                lastActorPosX = transformState.top[1].t;
                if (!(nodeFlags & 8)) {
                    *(Rot3A *)&transformState.top[1].m = *(Rot3A *)&transformState.top[0].m;
                    transformState.top++;
                }
            } else {
                tmp.angles[0] = (*transformState.packedPose << 21) >> 20;
                tmp.angles[1] = ((*transformState.packedPose << 10) >> 21) << 1;
                tmp.angles[2] = ((*transformState.packedPose) >> 22) << 2;
                angleToRotMatrix(tmp.angles, &tmp.rot);
                matrixMultiply(transformState.top, &tmp.rot, transformState.top + 1);
                if (!(nodeFlags & 8)) {
                    transformState.top++;
                }
            }
        }
        lastBone--;
        transformState.packedPose++;
        transformState.node++;
    } while (lastBone != -1);

    return transformState.top;
}

