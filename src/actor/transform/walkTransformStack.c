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
    s32 *unk0;
    s32 *unk4;
    Node *unk8;
    u8 padC[0x28];
    s16 unk34;
    u8 pad36[0x2E];
    Mat *unk64;
    Mat unk68[1];
} GlobalBlock;

extern GlobalBlock transformState;
extern Mat *lastViewMatrix;
extern Vec3 lastActorPosX;

s32 func_80015CC0(s32, s32, s32, s32);
void angleToRotMatrix(s16 *, Rot3 *);
void matrixMultiply(Mat *, Rot3 *, Mat *);

static inline void apply_mat(Mat *m, s16 *sv, Vec3 *out) {
    s32 x, y, z;
    do { lastViewMatrix = m; } while (0);
    x = (m->m[0][0] * sv[0] + m->m[0][1] * sv[1] + m->m[0][2] * sv[2]) >> 12;
    y = (m->m[1][0] * sv[0] + m->m[1][1] * sv[1] + m->m[1][2] * sv[2]) >> 12;
    z = (m->m[2][0] * sv[0] + m->m[2][1] * sv[1] + m->m[2][2] * sv[2]) >> 12;
    out->x = x;
    out->y = y;
    out->z = z;
}

/* Walks the transform node stream: each node gives a local position (blended from packed key data when flag 4 is set), transformed by the current matrix. Rotations are composed into the matrix stack, pushed or popped by flags, until the stack base is reached. */ void walkTransformStack(void) {
    struct {
        s16 ang[3];
        s16 pad;
        Rot3 rot;
        s16 pad2;
        s32 v[3];
        struct {
            s16 m[3][3];
            s16 pad;
            Vec3 t;
        } rot2;
    } s;
    s16 sv[3];
    s32 flags;

    while (1) {
        flags = transformState.unk8->flags;
        if (flags & 4) {
            s.v[0] = ((((*transformState.unk4 << 21) >> 21) - ((*transformState.unk0 << 21) >> 21)) * transformState.unk34 >> 8) + ((*transformState.unk0 << 21) >> 21);
            s.v[1] = ((((*transformState.unk4 << 10) >> 21) - ((*transformState.unk0 << 10) >> 21)) * transformState.unk34 >> 8) + ((*transformState.unk0 << 10) >> 21);
            s.v[2] = (((*transformState.unk4 >> 22) - (*transformState.unk0 >> 22)) * transformState.unk34 >> 8) + (*transformState.unk0 >> 22);
            transformState.unk0++;
            transformState.unk4++;
        } else {
            s.v[0] = transformState.unk8->x;
            s.v[1] = transformState.unk8->y;
            s.v[2] = transformState.unk8->z;
        }
        sv[0] = s.v[0];
        sv[1] = s.v[1];
        sv[2] = s.v[2];
        apply_mat(transformState.unk64, sv, &transformState.unk64[1].t);

        if (flags & 0x10) {
            transformState.unk64->t.x += transformState.unk64[1].t.x;
            transformState.unk64->t.y += transformState.unk64[1].t.y;
            transformState.unk64->t.z += transformState.unk64[1].t.z;
            if (*transformState.unk0 != 0 || *transformState.unk4 != 0) {
                s.ang[0] = (*transformState.unk0 << 21) >> 20;
                s.ang[1] = ((*transformState.unk0 << 10) >> 21) << 1;
                s.ang[2] = ((*transformState.unk0) >> 22) << 2;
                angleToRotMatrix(s.ang, &s.rot);
                s.ang[0] = (*transformState.unk4 << 21) >> 20;
                s.ang[1] = ((*transformState.unk4 << 10) >> 21) << 1;
                s.ang[2] = ((*transformState.unk4) >> 22) << 2;
                angleToRotMatrix(s.ang, (Rot3 *)&s.rot2);
                s.rot.m[0][0] += ((s.rot2.m[0][0] - s.rot.m[0][0]) * transformState.unk34) >> 8;
                s.rot.m[0][1] += ((s.rot2.m[0][1] - s.rot.m[0][1]) * transformState.unk34) >> 8;
                s.rot.m[0][2] += ((s.rot2.m[0][2] - s.rot.m[0][2]) * transformState.unk34) >> 8;
                s.rot.m[1][0] += ((s.rot2.m[1][0] - s.rot.m[1][0]) * transformState.unk34) >> 8;
                s.rot.m[1][1] += ((s.rot2.m[1][1] - s.rot.m[1][1]) * transformState.unk34) >> 8;
                s.rot.m[1][2] += ((s.rot2.m[1][2] - s.rot.m[1][2]) * transformState.unk34) >> 8;
                s.rot.m[2][0] += ((s.rot2.m[2][0] - s.rot.m[2][0]) * transformState.unk34) >> 8;
                s.rot.m[2][1] += ((s.rot2.m[2][1] - s.rot.m[2][1]) * transformState.unk34) >> 8;
                s.rot.m[2][2] += ((s.rot2.m[2][2] - s.rot.m[2][2]) * transformState.unk34) >> 8;
                matrixMultiply(transformState.unk64, &s.rot, transformState.unk64);
                lastViewMatrix = transformState.unk64;
            }
            lastActorPosX = transformState.unk64->t;
            transformState.unk64->unk20 = func_80015CC0((s32)((u8 *)transformState.unk8 + (transformState.unk8->unk4 + 4)), transformState.unk64->unk20, 0x80000000, 0);
            if (flags & 8) {
                if (transformState.unk64 > transformState.unk68) {
                    transformState.unk64--;
                } else {
                    return;
                }
            }
        } else {
            transformState.unk64[1].t.x += transformState.unk64->t.x;
            transformState.unk64[1].t.y += transformState.unk64->t.y;
            transformState.unk64[1].t.z += transformState.unk64->t.z;
            if (*transformState.unk0 == 0 && *transformState.unk4 == 0) {
                lastActorPosX = transformState.unk64[1].t;
                transformState.unk64[1].unk20 = func_80015CC0((s32)((u8 *)transformState.unk8 + (transformState.unk8->unk4 + 4)), transformState.unk64->unk20, 0x80000000, 0);
                if (!(flags & 8)) {
                    *(Rot3A *)&transformState.unk64[1].m = *(Rot3A *)&transformState.unk64[0].m;
                    transformState.unk64++;
                }
            } else {
                s.ang[0] = (*transformState.unk0 << 21) >> 20;
                s.ang[1] = ((*transformState.unk0 << 10) >> 21) << 1;
                s.ang[2] = ((*transformState.unk0) >> 22) << 2;
                angleToRotMatrix(s.ang, &s.rot);
                s.ang[0] = (*transformState.unk4 << 21) >> 20;
                s.ang[1] = ((*transformState.unk4 << 10) >> 21) << 1;
                s.ang[2] = ((*transformState.unk4) >> 22) << 2;
                angleToRotMatrix(s.ang, (Rot3 *)&s.rot2);
                s.rot.m[0][0] += ((s.rot2.m[0][0] - s.rot.m[0][0]) * transformState.unk34) >> 8;
                s.rot.m[0][1] += ((s.rot2.m[0][1] - s.rot.m[0][1]) * transformState.unk34) >> 8;
                s.rot.m[0][2] += ((s.rot2.m[0][2] - s.rot.m[0][2]) * transformState.unk34) >> 8;
                s.rot.m[1][0] += ((s.rot2.m[1][0] - s.rot.m[1][0]) * transformState.unk34) >> 8;
                s.rot.m[1][1] += ((s.rot2.m[1][1] - s.rot.m[1][1]) * transformState.unk34) >> 8;
                s.rot.m[1][2] += ((s.rot2.m[1][2] - s.rot.m[1][2]) * transformState.unk34) >> 8;
                s.rot.m[2][0] += ((s.rot2.m[2][0] - s.rot.m[2][0]) * transformState.unk34) >> 8;
                s.rot.m[2][1] += ((s.rot2.m[2][1] - s.rot.m[2][1]) * transformState.unk34) >> 8;
                s.rot.m[2][2] += ((s.rot2.m[2][2] - s.rot.m[2][2]) * transformState.unk34) >> 8;
                matrixMultiply(transformState.unk64, &s.rot, transformState.unk64 + 1);
                lastViewMatrix = transformState.unk64 + 1;
                lastActorPosX = transformState.unk64[1].t;
                transformState.unk64[1].unk20 = func_80015CC0((s32)((u8 *)transformState.unk8 + (transformState.unk8->unk4 + 4)), transformState.unk64->unk20, 0x80000000, 0);
                if (!(flags & 8)) {
                    transformState.unk64++;
                }
            }
        }
        transformState.unk0++;
        transformState.unk4++;
        transformState.unk8++;
    }
}

