#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 unk0[0x1C]; } TrackPoint;
typedef struct { u8 pad0[0x2]; u16 count; u8 pad4[0x2C]; TrackPoint points[1]; } TrackPath;
extern s32 isPointBeyondSegment(TrackPoint *seg, s32 arg1, s32 arg2);

/* Walks the path's point chain from the start and returns the index of the segment that contains the point, or -1 if the walk runs past the end. */
s32 findTrackPathSegment(TrackPath *path, s32 arg1, s32 arg2) {
    s32 i = 0;
    s32 res;
    s32 count = path->count;
    TrackPoint *p = path->points;
    while (1) {
        res = isPointBeyondSegment(p, arg1, arg2);
        if (res == 0) break;
        if (i > count) return -1;
        if (res == 1) { i++; p++; }
    }
    return i;
}
