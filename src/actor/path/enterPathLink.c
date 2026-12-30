#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findPathSegmentAtTime();
s32 lerpPathSegment();
s32 setPathLinkAngles();

/* Finds the path segment at time, writes the interpolated position into outPos and its angles, and returns the segment. */ s32 enterPathLink(s32 path, s32 time, s32 outPos, s32 angles) {
    s32 segment;

    segment = findPathSegmentAtTime();
    lerpPathSegment(time, segment, outPos);
    setPathLinkAngles(segment, angles);
    return segment;
}

