#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 angleCosTable[];

/* Builds a 3x3 rotation matrix from s16 Euler angles, using the sin/cos table and applying the Z rotation last. */ void angleToRotMatrixOrder1(s16 *angles, s16 *matrix) {
    s32 w0, w1, w2;
    s32 sin0, sin1, sin2;
    s32 cos0, cos1, cos2;
    s32 nsin0, nsin1, nsin2;

    w0 = angleCosTable[angles[0] & 0xFFF];
    w1 = angleCosTable[angles[1] & 0xFFF];
    cos0 = w0 >> 16;
    cos1 = w1 >> 16;
    sin0 = (s16)w0;
    sin1 = (s16)w1;
    nsin0 = -sin0;

    w2 = angleCosTable[angles[2] & 0xFFF];
    matrix[5] = nsin0;
    cos2 = w2 >> 16;
    sin2 = (s16)w2;
    matrix[1] = (sin1 * sin0) >> 12;
    matrix[2] = (sin1 * cos0) >> 12;
    matrix[7] = (cos1 * sin0) >> 12;
    matrix[8] = (cos1 * cos0) >> 12;
    if (angles[2] == 0) {
        matrix[0] = cos1;
        matrix[3] = 0;
        matrix[4] = cos0;
        matrix[6] = -sin1;
        return;
    }
    nsin2 = -sin2;
    nsin1 = -sin1;
    matrix[0] = (cos1 * cos2 + matrix[1] * sin2) >> 12;
    matrix[1] = (cos1 * nsin2 + matrix[1] * cos2) >> 12;
    matrix[3] = (cos0 * sin2) >> 12;
    matrix[4] = (cos0 * cos2) >> 12;
    matrix[6] = (nsin1 * cos2 + matrix[7] * sin2) >> 12;
    matrix[7] = (nsin1 * nsin2 + matrix[7] * cos2) >> 12;
}

