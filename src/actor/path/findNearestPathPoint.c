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

/* Finds the path segment nearest to point. Stores the closest point on it in the object's vec and
 * the segment index in idx. */
void findNearestPathPoint(Obj *path, s32 point) {
    Vec3 buf;
    s32 i;
    u8 *segment;
    s32 segmentCount;
    u32 bestDistSq;
    u32 distSq;

    segmentCount = *(u16 *)(path->data + 2) - 1;
    bestDistSq = -1;
    segment = path->data + 0x30;
    for (i = 0; i < segmentCount; i++, segment += 0x1C) {
        distSq = distSqPointToSegment(segment, point, &buf);
        if (distSq < bestDistSq) {
            bestDistSq = distSq;
            path->vec = buf;
            path->idx = i;
        }
    }
}
