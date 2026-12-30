#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void *lastViewMatrix;

/* Multiplies a 3x3 fixed-point (12-bit) rotation matrix by the input vector and writes the result to outVec; also records the matrix as lastViewMatrix. */ void rotateVectorByMatrix(s16 *matrix, s16 *inVec, s16 *outVec) {
    s32 vx;
    s32 vy;
    s32 vz;

    vx = inVec[0];
    vy = inVec[1];
    vz = inVec[2];
    lastViewMatrix = matrix;
    do {
        outVec[0] = (s16) (((matrix[0] * vx) + (matrix[1] * vy) + (matrix[2] * vz)) >> 12);
    } while (0);
    outVec[1] = (s16) (((matrix[3] * vx) + (matrix[4] * vy) + (matrix[5] * vz)) >> 12);
    outVec[2] = (s16) (((matrix[6] * vx) + (matrix[7] * vy) + (matrix[8] * vz)) >> 12);
}

