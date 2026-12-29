#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Vec3s;
typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s16 x, y, z, w; } Vec4s;

/* Returns the cross product of the edges p0->p1 and p1->p2 (not normalised); the w component is unused. */ Vec4s crossProductOfEdges(Vec3s *p0, Vec3s *p1, Vec3s *p2) {
    Vec3i edge1;
    Vec3i edge2;
    Vec4s cross;

    edge1.x = p1->x - p0->x;
    edge1.y = p1->y - p0->y;
    edge1.z = p1->z - p0->z;
    edge2.x = p2->x - p1->x;
    edge2.y = p2->y - p1->y;
    edge2.z = p2->z - p1->z;
    cross.x = edge1.y * edge2.z - edge1.z * edge2.y;
    cross.y = edge1.z * edge2.x - edge1.x * edge2.z;
    cross.z = edge1.x * edge2.y - edge1.y * edge2.x;
    return cross;
}

