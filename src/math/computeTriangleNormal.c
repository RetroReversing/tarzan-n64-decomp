#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void normalizeVectorFixed(s32 *, void *);

/* Writes the unit normal of the triangle (v0, v1, v2) to out, as a fixed-point vector
 * (length 4096). The edge vectors are scaled down by 256 before the cross product. */
void computeTriangleNormal(s32 *v0, s32 *v1, s32 *v2, void *out) {
    s32 edge1[3];
    s32 edge2[3];
    s32 normal[3];
    s32 a1;
    s32 v0y;
    s32 a0;

    edge1[0] = v1[0] - v0[0];
    edge1[1] = v1[1] - v0[1];
    edge1[2] = v1[2] - v0[2];
    edge2[0] = v2[0] - v1[0];
    edge2[1] = v2[1] - v1[1];
    edge2[2] = v2[2] - v1[2];
    a1 = edge2[2] >> 8;
    v0y = edge2[1] >> 8;
    a0 = edge2[0] >> 8;
    normal[0] = (edge1[1] * a1) - (edge1[2] * v0y);
    normal[1] = (edge1[2] * a0) - (edge1[0] * a1);
    normal[2] = (edge1[0] * v0y) - (edge1[1] * a0);
    normalizeVectorFixed(normal, out);
}
