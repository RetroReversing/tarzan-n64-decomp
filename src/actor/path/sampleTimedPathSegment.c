#include "decompdecomp_sync_56ecb8892e1bad022ca8.h"
#line 1 "func.c"
/* Samples a timed path segment at `time`: writes the interpolated position to outPos and returns the
 * interpolated s16 value. Flag 0x2000 holds the start point; flag 0x100 pins Y. */
s32 sampleTimedPathSegment(s32 time, s32 *segment, s32 *outPos) {
    s32 elapsed;
    s32 startX;
    s32 endX;
    s32 startTime;
    s32 deltaX;
    s32 deltaY;
    s32 deltaZ;
    s32 angleSpan;
    s32 angleStep;
    s32 flags;

    if (segment[5] & 0x2000) {
        outPos[0] = segment[0];
        outPos[1] = segment[1];
        outPos[2] = segment[2];
        return *(s16 *)((u8 *)segment + 0x10);
    }

    startTime = segment[3];
    endX = segment[7];
    startX = segment[0];
    elapsed = time - startTime;
    deltaX = (endX - startX) * elapsed;
    deltaY = (segment[8] - segment[1]) * elapsed;
    deltaZ = (segment[9] - segment[2]) * elapsed;
    angleSpan = *(s16 *)((u8 *)segment + 0x2C);
    angleSpan -= *(s16 *)((u8 *)segment + 0x10);
    angleSpan *= elapsed;
    elapsed = segment[10] - startTime;

    deltaX /= elapsed;
    outPos[0] = deltaX + startX;
    deltaZ /= elapsed;
    angleStep = angleSpan / elapsed;
    outPos[2] = deltaZ + segment[2];
    flags = segment[5];
    deltaY /= elapsed;
    if (flags & 0x100) {
        outPos[1] = 0x3FFFFFFE;
    } else {
        outPos[1] = deltaY + segment[1];
    }
    return *(s16 *)((u8 *)segment + 0x10) + angleStep;
}

