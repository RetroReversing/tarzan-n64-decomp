#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    u8 *data;
    s32 idx;
    Vec3 vec;
} Obj;

extern u32 distSqPointToSegment(void *, s32, Vec3 *);

/* Searches the path segments within 4 of the cached index for the one closest to point, updating the cached nearest point and index. */ s32 refineNearestPathSegment(Obj *path, s32 point) {
    Vec3 nearestPoint;
    s32 i;
    u8 *seg;
    s32 first;
    s32 last;
    s32 segCount;
    u32 bestDist;
    u32 dist;

    seg = path->data + 0x30;
    first = path->idx - 4;
    last = path->idx + 4;
    if (first < 0) {
        first = 0;
    }
    segCount = *(u16 *)(path->data + 2) - 1;
    bestDist = -1;
    if (last > segCount) {
        last = segCount;
    }
    seg += first * 0x1C;
    for (i = first; i < last; i++, seg += 0x1C) {
        dist = distSqPointToSegment(seg, point, &nearestPoint);
        if (dist < bestDist) {
            bestDist = dist;
            path->vec = nearestPoint;
            path->idx = i;
        }
    }
    return -1;
}

