#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"

void normalizeVectorFixed(s32 *, s32 *);
extern s32 angleSinTable;
typedef struct { s32 x, y, z, w; } Vec4;
typedef struct { s32 x, y, z; char padC[0x10]; } Node;
static inline s32 dot3(s32 a, s32 b, s32 c, s32 x, s32 y, s32 z) { return a*x + b*y + c*z; }
/* Returns the squared horizontal distance from a point to a path segment (two nodes), and writes the segment's unit normal into outNormal. */ s32 distToPathSegment(Node *segment, Vec4 *point, void *outNormal) {
    Vec4 d;
    Vec4 dir;
    Vec4 norm;
    s32 dx, dy, dz;
    s32 dot, len;
    s32 t = 0;
    

    d.x = point->x - segment[0].x;
    d.y = point->y - segment[0].y;
    d.z = point->z - segment[0].z;
    dir.x = segment[1].x - segment[0].x;
    dir.y = segment[1].y - segment[0].y;
    dir.z = segment[1].z - segment[0].z;
    normalizeVectorFixed(&dir.x, &norm.x);
    *(s32 *)((s8 *)outNormal + 0) = (s32) ((norm.x * ((s32) (*(s32 *)((s8 *)&angleSinTable + 0xFFE)) >> 0x10)) + (norm.z * (s16) (*(s32 *)((s8 *)&angleSinTable + 0xFFE)))) >> 0xC;
    *(s32 *)((s8 *)outNormal + 8) = (s32) ((norm.z * ((s32) (*(s32 *)((s8 *)&angleSinTable + 0xFFE)) >> 0x10)) - (norm.x * (s16) (*(s32 *)((s8 *)&angleSinTable + 0xFFE)))) >> 0xC;
    *(s32 *)((s8 *)outNormal + 4) = 0;

    dx = dir.x >> 2;
    dy = dir.y >> 2;
    dz = dir.z >> 2;
    
    dot = dot3(dx, dy, dz, d.x >> 2, d.y >> 2, d.z >> 2);
    len = dot3(dx, dy, dz, dx, dy, dz);
    if (((dot >= 0) | (len <= 0)) && ((dot <= 0) | (len >= 0))) {
        if (__builtin_abs(dot) > __builtin_abs(len)) {
            t = 0x100;
        } else if ((len >> 8) != 0) {
            t = dot / (len >> 8);
        }
    }

    d.x = d.x - ((t * dir.x) >> 8);
    d.y = 0;
    d.z = d.z - ((t * dir.z) >> 8);
    return ((d.x >> 2) * (d.x >> 2)) + ((d.z >> 2) * (d.z >> 2));
}

