#include "decompdecomp_sync_accd36b25aa1444969c8.h"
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

extern GlobalBlock boneTransformState;
extern Mat *lastViewMatrix;
extern Vec3 lastActorPos;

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

/* Walks the bone list of an actor's current animation pose and builds each bone's world matrix on boneTransformState's matrix stack. Flag 4 reads the offset from the packed pose stream, flag 0x10 adds the offset to the current matrix, and flag 8 pops back to the parent. Returns the top matrix, or 0 if a pop goes past the root. */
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
    boneTransformState.node = (Node *)((u8 *)boneOffEntry + *boneOffEntry);
    boneTransformState.packedPose = (s32 *)((u8 *)animHdr + 0x14);
    boneTransformState.top = boneTransformState.stack;

    do {
        nodeFlags = boneTransformState.node->flags;
        if (nodeFlags & 4) {
            tmp.offset[0] = (s32)(*boneTransformState.packedPose << 21) >> 21;
            tmp.offset[1] = (s32)(*boneTransformState.packedPose << 10) >> 21;
            tmp.offset[2] = (s32)(*boneTransformState.packedPose) >> 22;
            boneTransformState.packedPose++;
        } else {
            tmp.offset[0] = boneTransformState.node->x;
            tmp.offset[1] = boneTransformState.node->y;
            tmp.offset[2] = boneTransformState.node->z;
        }
        apply_mat(boneTransformState.top, tmp.offset, &boneTransformState.top[1].t);
        if (nodeFlags & 0x10) {
            boneTransformState.top->t.x += boneTransformState.top[1].t.x;
            boneTransformState.top->t.y += boneTransformState.top[1].t.y;
            boneTransformState.top->t.z += boneTransformState.top[1].t.z;
            if (*boneTransformState.packedPose != 0) {
                tmp.angles[0] = (*boneTransformState.packedPose << 21) >> 20;
                tmp.angles[1] = ((*boneTransformState.packedPose << 10) >> 21) << 1;
                tmp.angles[2] = ((*boneTransformState.packedPose) >> 22) << 2;
                angleToRotMatrix(tmp.angles, &tmp.rot);
                matrixMultiply(boneTransformState.top, &tmp.rot, boneTransformState.top);
            }
            lastActorPos = boneTransformState.top->t;
            if (nodeFlags & 8) {
                if (boneTransformState.top > boneTransformState.stack) {
                    boneTransformState.top--;
                } else {
                    return 0;
                }
            }
        } else {
            boneTransformState.top[1].t.x += boneTransformState.top->t.x;
            boneTransformState.top[1].t.y += boneTransformState.top->t.y;
            boneTransformState.top[1].t.z += boneTransformState.top->t.z;
            if (*boneTransformState.packedPose == 0) {
                lastActorPos = boneTransformState.top[1].t;
                if (!(nodeFlags & 8)) {
                    *(Rot3A *)&boneTransformState.top[1].m = *(Rot3A *)&boneTransformState.top[0].m;
                    boneTransformState.top++;
                }
            } else {
                tmp.angles[0] = (*boneTransformState.packedPose << 21) >> 20;
                tmp.angles[1] = ((*boneTransformState.packedPose << 10) >> 21) << 1;
                tmp.angles[2] = ((*boneTransformState.packedPose) >> 22) << 2;
                angleToRotMatrix(tmp.angles, &tmp.rot);
                matrixMultiply(boneTransformState.top, &tmp.rot, boneTransformState.top + 1);
                if (!(nodeFlags & 8)) {
                    boneTransformState.top++;
                }
            }
        }
        lastBone--;
        boneTransformState.packedPose++;
        boneTransformState.node++;
    } while (lastBone != -1);

    return boneTransformState.top;
}

