#include "decompdecomp_sync_50d655fce53936df324a.h"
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

/* Scans the actor's flagged segment entries and returns the actor if one lies within range of the player's position, filling in the distance, closest point, point and weight outputs; returns NULL otherwise. */ ActorPos *findActorSegmentNearPlayer(Vec3 *segStart, ActorPos *actor, s32 *outDistSq, Vec3 *outClosest, Vec3 *outPoint, s32 *outWeight) {
    SegEntry *segEntries;
    s32 segCount;
    s32 i;

    segEntries = NULL;
    segCount = getSegmentEntries(actor, &segEntries);
    if (segCount != 0) {
        for (i = 0; i < segCount; i++, segEntries++) {
            if ((segEntries->flags & 0xC0000000) == 0x80000000) {
                Vec3 point;
                Vec3 closest;
                s32 dx;
                s32 dz;

                point.x = actor->pos.x + segEntries->x;
                point.y = actor->pos.y + segEntries->y;
                point.z = actor->pos.z + segEntries->z;
                if ((u32)closestPointOnSegmentXZ(segStart, &playerNode->pos, &point, &closest) <= 0x1EF0FU) {
                    dx = actor->pos.x - segStart->x;
                    dz = actor->pos.z - segStart->z;
                    *outDistSq = dx * dx + dz * dz;
                    *outClosest = closest;
                    *outPoint = point;
                    *outWeight = 0x100;
                    return actor;
                }
            }
        }
    }
    return NULL;
}

