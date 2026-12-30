#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 angleCosTable[];

// Builds a 3x3 rotation matrix (4096 = 1.0) from Euler angles x, y, z.
// angleCosTable packs cos in the high 16 bits and sin in the low 16 bits.
void angleToRotMatrix(s16 *angles, s16 *matrix) {
    s32 packedX, packedY, packedZ;
    s32 sinX, sinY, sinZ;
    s32 cosX, cosY, cosZ;
    s32 negSinX, negSinZ;

    packedY = angleCosTable[angles[1] & 0xFFF];
    packedZ = angleCosTable[angles[2] & 0xFFF];
    cosY = packedY >> 16;
    cosZ = packedZ >> 16;
    sinY = (s16)packedY;
    sinZ = (s16)packedZ;

    packedX = angleCosTable[angles[0] & 0xFFF];
    matrix[6] = -sinY;
    cosX = packedX >> 16;
    sinX = (s16)packedX;

    matrix[0] = (cosZ * cosY) >> 12;
    matrix[2] = (cosZ * sinY) >> 12;
    matrix[3] = (sinZ * cosY) >> 12;
    matrix[5] = (sinZ * sinY) >> 12;
    if (angles[0] == 0) {
        matrix[1] = -sinZ;
        matrix[4] = cosZ;
        matrix[7] = 0;
        matrix[8] = cosY;
        return;
    }
    negSinZ = -sinZ;
    negSinX = -sinX;
    matrix[1] = (negSinZ * cosX + matrix[2] * sinX) >> 12;
    matrix[2] = (negSinZ * negSinX + matrix[2] * cosX) >> 12;
    matrix[4] = (cosZ * cosX + matrix[5] * sinX) >> 12;
    matrix[5] = (cosZ * negSinX + matrix[5] * cosX) >> 12;
    matrix[7] = (cosY * sinX) >> 12;
    matrix[8] = (cosY * cosX) >> 12;
}
