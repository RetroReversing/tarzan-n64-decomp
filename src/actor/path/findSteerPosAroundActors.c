#include "decompdecomp_sync_50d655fce53936df324a.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 cos;
    s16 sin;
} AnglePair;

typedef struct {
    char pad0[0x14];
    Vec3 pos;
} ActorPos;

typedef struct ActorListNode {
    char pad0[0x20];
    struct ActorListNode *next;
    char pad24[0x14];
    ActorPos *posNode;
} ActorListNode;

s32 arcTan2(s32, s32);
s32 intSqrt(s32);
ActorPos *findActorSegmentNearPlayer(Vec3 *, ActorPos *, s32 *, Vec3 *, Vec3 *, s32 *);
extern ActorListNode *activeActorList;
extern ActorPos *playerNode;
extern AnglePair angleCosTable[];

/* Finds where a chasing actor should steer: pushes nearby actors apart, and if a blocker is in the way, picks the left or right side of it that is clear. With no blocker it aims at the player. */
s32 findSteerPosAroundActors(ActorListNode *self, Vec3 *outPos) {
    Vec3 closest;
    Vec3 bestClosest;
    Vec3 point;
    Vec3 bestPoint;
    Vec3 startPos;
    s32 distSq;
    s32 weight;
    ActorPos *other = NULL;
    ActorListNode *node;
    ActorPos *bestActor;
    s32 bestDistSq;

    bestDistSq = 0x7FFFFFFF;
    distSq = 0x7FFFFFFF;
    startPos = self->posNode->pos;
    startPos.y -= 0x80;
    bestActor = NULL;

    for (node = activeActorList; node != NULL; node = node->next) {
        other = node->posNode;
        distSq = 0x7FFFFFFF;
        if (other != self->posNode && other != playerNode) {
            s32 dx = other->pos.x - self->posNode->pos.x;
            s32 dz = other->pos.z - self->posNode->pos.z;
            s32 angle = arcTan2(dx, dz) & 0xFFF;
            s32 dist = intSqrt(dx * dx + dz * dz) >> 6;
            ActorPos *hit;

            if (dist < 0x110) {
                AnglePair *table = angleCosTable;
                s32 push = 0x110 - dist;
                AnglePair *ap = &table[angle];
                self->posNode->pos.x -= (push * ap->sin) >> 12;
                self->posNode->pos.z -= (push * ap->cos) >> 12;
            }
            hit = findActorSegmentNearPlayer(&startPos, other, &distSq, &closest, &point, &weight);
            if (hit != NULL && distSq < bestDistSq) {
                bestDistSq = distSq;
                bestActor = hit;
                bestClosest = closest;
                bestPoint = point;
            }
        }
    }

    if (bestActor != NULL) {
        Vec3 leftPos;
        Vec3 rightPos;
        s32 angle;
        s32 blockedLeft;
        s32 blockedRight;

        weight += 0x264;
        angle = arcTan2(playerNode->pos.x - self->posNode->pos.x,
                        playerNode->pos.z - self->posNode->pos.z) & 0xFFF;
        { s32 i1 = (angle + 0x400) & 0xFFF; AnglePair *t = angleCosTable; AnglePair *ap1 = &t[i1];
          leftPos.x = bestActor->pos.x - ((weight * ap1->sin) >> 12);
          leftPos.z = bestActor->pos.z - ((weight * ap1->cos) >> 12);
          leftPos.y = playerNode->pos.y; }
        { AnglePair *ap2 = &angleCosTable[(angle - 0x400) & 0xFFF];
          rightPos.x = bestActor->pos.x - ((weight * ap2->sin) >> 12);
          rightPos.z = bestActor->pos.z - ((weight * ap2->cos) >> 12); }
        rightPos.y = playerNode->pos.y;

        blockedLeft = 0;
        for (node = activeActorList; node != NULL; node = node->next) {
            distSq = 0x7FFFFFFF;
            if (other != self->posNode && other != playerNode) {
                other = node->posNode;
                if (findActorSegmentNearPlayer(&leftPos, other, &distSq, &closest, &point, &weight) != NULL && distSq < bestDistSq) {
                    blockedLeft = 1;
                }
            }
        }

        blockedRight = 0;
        for (node = activeActorList; node != NULL; node = node->next) {
            other = node->posNode;
            distSq = 0x7FFFFFFF;
            if (other != self->posNode && other != playerNode) {
                if (findActorSegmentNearPlayer(&rightPos, other, &distSq, &closest, &point, &weight) != NULL && distSq < bestDistSq) {
                    blockedRight = 1;
                }
            }
        }

        if (!blockedLeft && blockedRight) {
            *outPos = leftPos;
        } else if (!blockedRight && blockedLeft) {
            *outPos = rightPos;
        } else if (!blockedRight && !blockedLeft) {
            s32 dx, dz, d1, d2;
            dx = leftPos.x - self->posNode->pos.x;
            dz = leftPos.z - self->posNode->pos.z;
            d1 = dx * dx + dz * dz;
            dx = rightPos.x - self->posNode->pos.x;
            dz = rightPos.z - self->posNode->pos.z;
            d2 = dx * dx + dz * dz;
            if (d1 <= d2) {
                *outPos = leftPos;
            } else {
                *outPos = rightPos;
            }
        } else {
            *outPos = rightPos;
        }
        return 0;
    }

    {
        s32 angle = arcTan2(playerNode->pos.x - self->posNode->pos.x,
                            playerNode->pos.z - self->posNode->pos.z) & 0xFFF;
        AnglePair *t = angleCosTable;
        AnglePair *ap = &t[angle];
        outPos->x = playerNode->pos.x - ((ap->sin * 0x19) >> 8);
        outPos->z = playerNode->pos.z - ((ap->cos * 0x19) >> 8);
        outPos->y = playerNode->pos.y;
    }
    return 0;
}

