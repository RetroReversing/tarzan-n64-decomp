#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 pad6[3];
    s32 flags;
} SegEntry;

typedef struct {
    char pad0[0x14];
    Vec3 pos;
} ActorPos;

s32 getSegmentEntries(ActorPos *, SegEntry **);
s32 closestPointOnSegmentXZ(Vec3 *, Vec3 *, Vec3 *, Vec3 *);
extern ActorPos *playerNode;

/* Finds the first flagged segment entry of an actor that the player is within range of, and returns that actor (NULL if none), filling the distance, closest point, entry point and weight outputs. */ ActorPos *findActorNearSegment(Vec3 *segStart, ActorPos *actor, s32 *outDistSq, Vec3 *outClosest, Vec3 *outPoint, s32 *outWeight) {
    Vec3 entryPoint;
    Vec3 closestPoint;
    SegEntry *segEntries;
    s32 entryCount;
    s32 i;

    segEntries = NULL;
    entryCount = getSegmentEntries(actor, &segEntries);
    if (entryCount != 0) {
        for (i = 0; i < entryCount; i++, segEntries++) {
            if ((segEntries->flags & 0xC0000000) == 0x80000000) {
                s32 dx;
                s32 dz;

                entryPoint.x = actor->pos.x + segEntries->x;
                entryPoint.y = actor->pos.y + segEntries->y;
                entryPoint.z = actor->pos.z + segEntries->z;
                if ((u32)closestPointOnSegmentXZ(segStart, &playerNode->pos, &entryPoint, &closestPoint) <= 0x33A8FU) {
                    dx = actor->pos.x - segStart->x;
                    dz = actor->pos.z - segStart->z;
                    *outDistSq = dx * dx + dz * dz;
                    *outClosest = closestPoint;
                    *outPoint = entryPoint;
                    *outWeight = 0x1CC;
                    return actor;
                }
            }
        }
    }
    return NULL;
}

