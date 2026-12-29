#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct AffineMatrix {
    f32 m[3][3];
    f32 t[3];
} AffineMatrix;

typedef struct Vector3 {
    f32 x;
    f32 y;
    f32 z;
} Vector3;

/* Transforms the point src by the 3x4 affine matrix into dst: dst = matrix * src + translation. */
void transformPointByMatrix(AffineMatrix *matrix, Vector3 *src, Vector3 *dst) {
    dst->x = (f32) ((matrix->m[0][0] * src->x) + (matrix->m[0][1] * src->y) + (matrix->m[0][2] * src->z) + matrix->t[0]);
    dst->y = (f32) ((matrix->m[1][0] * src->x) + (matrix->m[1][1] * src->y) + (matrix->m[1][2] * src->z) + matrix->t[1]);
    dst->z = (f32) ((matrix->m[2][0] * src->x) + (matrix->m[2][1] * src->y) + (matrix->m[2][2] * src->z) + matrix->t[2]);
}

