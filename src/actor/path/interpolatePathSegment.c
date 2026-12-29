#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* Value at a distance along a path segment: linear interpolation from the segment start value to its
 * end value over the segment's distance span. Segments flagged 0x2000 or with zero span hold the start value. */
s32 interpolatePathSegment(s32 distance, void *segment) {
    s32 startDist;
    s32 endDist;
    s32 span;
    s32 startValue;
    s32 endValue;

    if (!(*(s32 *)((u8 *)segment + 0x14) & 0x2000)) {
        endDist = *(s32 *)((u8 *)segment + 0x28);
        startDist = *(s32 *)((u8 *)segment + 0xC);
        span = endDist - startDist;
        if (span != 0) {
            endValue = *(s32 *)((u8 *)segment + 0x20);
            startValue = *(s32 *)((u8 *)segment + 4);
            return startValue + ((endValue - startValue) * (distance - startDist)) / span;
        }
    }
    return *(s32 *)((u8 *)segment + 4);
}

