#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 angleCosTable[];

// Builds a 3x3 rotation matrix (12-bit fixed point, 4096 = 1.0) from three
// 12-bit angles in angles[0..2] (x, y, z). Each angleCosTable entry packs cos in
// the high halfword and sin in the low halfword.
void angleToRotMatrixOrder0(s16 *angles, s16 *matrix) {
    s32 packedX, packedY, packedZ;
    s32 sinX, sinY, sinZ;
    s32 cosX, cosY, cosZ;
    s32 negSinX, negSinY, negSinZ;

    packedX = angleCosTable[angles[0] & 0xFFF];
    packedY = angleCosTable[angles[1] & 0xFFF];
    cosX = packedX >> 16;
    cosY = packedY >> 16;
    sinX = (s16)packedX;
    sinY = (s16)packedY;
    negSinX = -sinX;
    negSinY = -sinY;

    packedZ = angleCosTable[angles[2] & 0xFFF];
    matrix[2] = sinY;
    cosZ = packedZ >> 16;
    sinZ = (s16)packedZ;
    matrix[3] = (negSinX * negSinY) >> 12;
    matrix[5] = (negSinX * cosY) >> 12;
    matrix[6] = (cosX * negSinY) >> 12;
    matrix[8] = (cosX * cosY) >> 12;
    if (angles[2] == 0) {
        matrix[0] = cosY;
        matrix[1] = 0;
        matrix[4] = cosX;
        matrix[7] = sinX;
        return;
    }
    negSinZ = -sinZ;
    matrix[0] = (cosY * cosZ) >> 12;
    matrix[1] = (cosY * negSinZ) >> 12;
    matrix[4] = (matrix[3] * negSinZ + cosX * cosZ) >> 12;
    matrix[3] = (matrix[3] * cosZ + cosX * sinZ) >> 12;
    matrix[7] = (matrix[6] * negSinZ + sinX * cosZ) >> 12;
    matrix[6] = (matrix[6] * cosZ + sinX * sinZ) >> 12;
}
