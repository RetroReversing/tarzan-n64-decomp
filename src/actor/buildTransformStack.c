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
    s32 unk4;
    Node *unk8;
    u8 padC[0x18];
    s16 *unk24;
    u8 pad28[0x1A];
    s16 unk42;
    u8 pad44[0x20];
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

/* Walks the transform script for one object tree and builds its matrix stack: each node
 * either reads packed angles from the script or uses a stored rotation, pushes or pops the
 * stack, and writes the result into lastActorPosX and the node's transform. */
void buildTransformStack(void) {
    struct {
        s16 ang[3];
        s16 pad;
        Rot3 rot;
        s16 pad2;
        s32 v[3];
        s16 sv[3];
    } work;
    s32 maxDepth;
    s32 flags;
    s32 depth;

    maxDepth = 0;
    while (1) {
        flags = transformState.unk8->flags;
        if (flags & 4) {
            work.v[0] = (*transformState.unk0 << 21) >> 21;
            work.v[1] = (*transformState.unk0 << 10) >> 21;
            work.v[2] = (*transformState.unk0) >> 22;
            transformState.unk0++;
        } else {
            work.v[0] = transformState.unk8->x;
            work.v[1] = transformState.unk8->y;
            work.v[2] = transformState.unk8->z;
        }
        work.sv[0] = work.v[0];
        work.sv[1] = work.v[1];
        work.sv[2] = work.v[2];
        apply_mat(transformState.unk64, work.sv, &transformState.unk64[1].t);

        if (transformState.unk42 != 0) {
            transformState.unk42--;
            if (transformState.unk42 != 0) {
                flags |= 0x20;
            } else {
                angleToRotMatrix(transformState.unk24, &work.rot);
            }
        } else {
            if (*transformState.unk0 == 0) {
                flags |= 0x20;
            } else {
                work.ang[0] = (*transformState.unk0 << 21) >> 20;
                work.ang[1] = ((*transformState.unk0 << 10) >> 21) << 1;
                work.ang[2] = ((*transformState.unk0) >> 22) << 2;
                angleToRotMatrix(work.ang, &work.rot);
            }
        }

        if (flags & 0x10) {
            transformState.unk64->t.x += transformState.unk64[1].t.x;
            transformState.unk64->t.y += transformState.unk64[1].t.y;
            transformState.unk64->t.z += transformState.unk64[1].t.z;
            if (!(flags & 0x20)) {
                matrixMultiply(transformState.unk64, &work.rot, transformState.unk64);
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
            if (!(flags & 0x20)) {
                matrixMultiply(transformState.unk64, &work.rot, transformState.unk64 + 1);
                lastViewMatrix = transformState.unk64 + 1;
            }
            lastActorPosX = transformState.unk64[1].t;
            transformState.unk64[1].unk20 = func_80015CC0((s32)((u8 *)transformState.unk8 + (transformState.unk8->unk4 + 4)), transformState.unk64->unk20, 0x80000000, 0);
            if (!(flags & 8)) {
                if (flags & 0x20) {
                    *(Rot3A *)&transformState.unk64[1].m = *(Rot3A *)&transformState.unk64[0].m;
                }
                transformState.unk64++;
                depth = transformState.unk64 - transformState.unk68;
                if (maxDepth < depth) {
                    maxDepth = depth;
                }
            }
        }
        if (transformState.unk42 == 0) {
            transformState.unk0++;
        }
        transformState.unk8++;
    }
}

