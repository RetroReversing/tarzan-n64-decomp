#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 angleCosTable[];

/* Builds a 3x3 fixed-point rotation matrix (4096 = 1.0) from three 12-bit angles, using the sin/cos table. */ void buildRotationMatrix(s16 *angles, s16 *matrix) {
    s32 w0, w1, w2;
    s32 sin0, sin1, sin2;
    s32 cos0, cos1, cos2;
    s32 nsin0, nsin1, nsin2;

    w0 = angleCosTable[angles[0] & 0xFFF];
    w2 = angleCosTable[angles[2] & 0xFFF];
    cos0 = w0 >> 16;
    cos2 = w2 >> 16;
    sin0 = (s16)w0;
    sin2 = (s16)w2;
    nsin0 = -sin0;
    nsin2 = -sin2;

    w1 = angleCosTable[angles[1] & 0xFFF];
    matrix[7] = sin0;
    cos1 = w1 >> 16;
    sin1 = (s16)w1;
    matrix[1] = (nsin2 * cos0) >> 12;
    matrix[2] = (nsin2 * nsin0) >> 12;
    matrix[4] = (cos2 * cos0) >> 12;
    matrix[5] = (cos2 * nsin0) >> 12;
    if (angles[1] == 0) {
        matrix[0] = cos2;
        matrix[3] = sin2;
        matrix[6] = 0;
        matrix[8] = cos0;
        return;
    }
    nsin1 = -sin1;
    matrix[0] = (cos2 * cos1 + matrix[2] * nsin1) >> 12;
    matrix[2] = (cos2 * sin1 + matrix[2] * cos1) >> 12;
    matrix[3] = (sin2 * cos1 + matrix[5] * nsin1) >> 12;
    matrix[6] = (cos0 * nsin1) >> 12;
    matrix[8] = (cos0 * cos1) >> 12;
    matrix[5] = (sin2 * sin1 + matrix[5] * cos1) >> 12;
}

