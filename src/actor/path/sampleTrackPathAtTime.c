#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 findPathNode();
s32 lerpPathSegment();

/* Finds the segment of the given track path that contains the time, samples its position at that time into outPos, and returns the segment (or NULL). */ s32 sampleTrackPathAtTime(s32 pathId, s32 time, s32 outPos) {
    s32 segment;

    segment = findPathNode();
    if (segment != 0) {
        lerpPathSegment(time, segment, outPos);
    }
    return segment;
}

