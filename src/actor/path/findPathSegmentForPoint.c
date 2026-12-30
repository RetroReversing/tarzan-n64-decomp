#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 isPointOutsideSegment(void *, s32);

/* Walks the path's segment records (16-bit count at +2, 0x1C-byte records from +0x30) and returns the index of the first segment that contains the point, or -1 if the walk runs past the last segment. */
s32 findPathSegmentForPoint(void *path, s32 point) {
    s32 index = 0;
    s32 count = *(u16 *)((s8 *)path + 2);
    s8 *segment = (s8 *)path + 0x30;
    s32 result;

    while ((result = isPointOutsideSegment(segment, point)) != 0) {
        if (index > count) {
            return -1;
        }
        if (result == 1) {
            index++;
            segment += 0x1C;
        }
    }
    return index;
}
