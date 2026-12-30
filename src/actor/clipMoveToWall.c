#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    s32 x;
    u8 pad10[0x4];
    s32 z;
    u8 pad18[0xC];
    s32 len;
    s32 angle;
} Wall;

extern s16 angleCosTable[];
s32 arcTan2(s32, s32);
s32 intSqrt(s32);

/* Clips a movement from startPos to endPos against a wall segment (rotated by wall->angle, length wall->len). If the path crosses the wall, writes the corrected position to outPos, pushed out along pushAngle, and returns 1; otherwise copies endPos and returns 0. */ s32 clipMoveToWall(Wall *wall, Vec3 *startPos, Vec3 *endPos, s32 pushAngle, Vec3 *outPos) {
    s16 sinA;
    s16 cosA;
    s32 dx2;
    s32 dz2;
    s32 rx2;
    s32 rz2;
    s32 dx1;
    s32 dz1;
    s32 rx1;
    s32 rz1;
    s32 denom;
    s32 hitX;
    s32 hitY;
    s32 dist1;
    s32 dist2;
    s32 hitAngle;
    s16 *hitSinCos;
    s16 *pushSinCos;

    sinA = angleCosTable[(wall->angle & 0xFFF) * 2];
    cosA = angleCosTable[(wall->angle & 0xFFF) * 2 + 1];

    dx2 = endPos->x - wall->x;
    dz2 = endPos->z - wall->z;
    rz2 = ((dx2 * sinA) >> 12) + ((dz2 * cosA) >> 12);

    if (rz2 < 0) {
        rx2 = (dz2 * sinA) - (dx2 * cosA);
        rx2 >>= 12;

        dx1 = startPos->x - wall->x;
        dz1 = startPos->z - wall->z;
        rz1 = ((dx1 * sinA) >> 12) + ((dz1 * cosA) >> 12);
        rx1 = (dz1 * sinA) - (dx1 * cosA);
        rx1 >>= 12;

        if (rz1 > 0) {
            denom = rz1 - rz2;
            hitX = ((rz1 * (rx2 - rx1)) / denom) + rx1;
            if ((hitX >= 0) && (hitX <= wall->len)) {
                hitY = ((rz1 * (endPos->y - startPos->y)) / denom) + startPos->y;
                if (hitY >= -0x3FF) {
                    hitAngle = arcTan2(startPos->y + 0x400, rz1);
                    dist1 = intSqrt((denom * denom) + ((startPos->y - endPos->y) * (startPos->y - endPos->y))) >> 6;
                    hitSinCos = &angleCosTable[(hitAngle & 0xFFF) * 2];
                    outPos->y = startPos->y - ((hitSinCos[1] * dist1) >> 12);
                    dist2 = (dist1 * hitSinCos[0]) >> 12;
                    pushSinCos = &angleCosTable[(pushAngle & 0xFFF) * 2];
                    outPos->x = (pushSinCos[0] * dist2) >> 12;
                    outPos->z = (pushSinCos[1] * dist2) >> 12;
                    outPos->x += startPos->x;
                    outPos->z += startPos->z;
                    return 1;
                }
            }
        }
    }

    *outPos = *endPos;
    return 0;
}

