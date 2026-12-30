#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* Interpolates a point along a path segment at the target time into outPos, returning the elapsed time; a flagged segment pins y to a fixed value. */ s32 lerpPathSegment(s32 targetTime, s32 *seg, s32 *outPos) {
    s32 span;
    s32 elapsed;
    s32 x, y, z;

    if ((seg[5] & 0x2000) || ((span = seg[10] - seg[3]) == 0)) {
        outPos[0] = seg[0];
        outPos[1] = seg[1];
        outPos[2] = seg[2];
        return 0;
    }
    elapsed = targetTime - seg[3];

    x = ((seg[7] - seg[0]) * elapsed) / span;
    z = ((seg[9] - seg[2]) * elapsed) / span;
    y = seg[8] - seg[1];
    y *= elapsed;
    y /= span;

    outPos[0] = x + seg[0];
    outPos[2] = z + seg[2];
    if (seg[5] & 0x100) {
        outPos[1] = 0x3FFFFFFE;
    } else {
        outPos[1] = y + seg[1];
    }
    return elapsed;
}

