#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;

typedef struct {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    u8 pad20[0x10C - 0x20];
    s32 unk10C;
    s32 unk110;
} Obj;

s32 angleDiff(s32, s32);
Vec3i *seekAndSampleTrack(Obj *);
Vec3i *snapTrackFollowerToNode(Obj *);
s32 sampleTrackPathAtTime(s32, s32, Vec3i *);
s32 arcTan2(s32, s32);
s32 intSqrt(s32);

/* Returns the object's signed distance from the edge between two neighbouring points around a centre, scaled down by 64. Negative when the object is on the pointA side. */ s32 getSignedEdgeDistance(Obj *obj) {
    Vec3i center;
    Vec3i *pointA;
    Vec3i *pointB;
    s32 angB;
    s32 angA;
    s32 angObj;
    s32 diffB;
    s32 diffA;
    s32 offX;
    s32 offZ;
    s32 dist;

    sampleTrackPathAtTime(obj->unk110, obj->unk10C, &center);
    center.y = obj->y;
    pointA = snapTrackFollowerToNode(obj);
    pointB = seekAndSampleTrack(obj);
    angB = arcTan2(pointB->x - center.x, pointB->z - center.z);
    angA = arcTan2(pointA->x - center.x, pointA->z - center.z);
    angObj = arcTan2(obj->x - center.x, obj->z - center.z);
    diffB = angleDiff(angB, angObj);
    diffA = angleDiff(angA, angObj);
    offX = obj->x - center.x;
    offZ = obj->z - center.z;
    dist = intSqrt(offX * offX + offZ * offZ) >> 6;
    if (diffA < diffB) {
        dist = -dist;
    }
    return dist;
}

