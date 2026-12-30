#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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
    char pad_0[0x18];
    struct ActorListNode *next;
    char pad_1C[0x1C];
    ActorPos *posNode;
} ActorListNode;

s32 arcTan2(s32, s32);
s32 intSqrt(s32);
ActorPos *findActorNearSegment(Vec3 *, ActorPos *, s32 *, Vec3 *, Vec3 *, s32 *);
extern ActorListNode *arcProjectileList;
extern ActorPos *playerNode;
extern s32 D_80246254;
extern AnglePair angleCosTable[];

/* Pushes an actor away from close neighbours, then picks a side to go around the nearest blocker, or aims at the player when the path is clear. Writes the target to outPos. */ s32 steerAroundNearbyActors(ActorListNode *self, Vec3 *outPos) {
    Vec3 closest;
    Vec3 bestClosest;
    Vec3 point;
    Vec3 bestPoint;
    Vec3 startPos;
    s32 distSq;
    s32 weight;
    ActorPos *other;
    ActorListNode *node;
    ActorPos *bestActor;
    s32 bestDistSq;
    ActorPos *selfPos;

    bestDistSq = 0x7FFFFFFF;
    distSq = 0x7FFFFFFF;
    other = NULL;
    selfPos = self->posNode;
    startPos = selfPos->pos;
    startPos.y -= 0x80;
    bestActor = NULL;

    for (node = arcProjectileList; node != NULL; node = node->next) {
        other = node->posNode;
        distSq = 0x7FFFFFFF;
        if (other != selfPos) {
            s32 dx = other->pos.x - self->posNode->pos.x;
            s32 dz = other->pos.z - self->posNode->pos.z;
            s32 dist = dx * dx + dz * dz;
            if (dist <= 0xFFFFF) {
                s32 angle;
                ActorPos *hit;

                dist = intSqrt(dist) >> 6;
                angle = arcTan2(dx, dz) & 0xFFF;

                if (dist < 0x1DC) {
                    AnglePair *table = angleCosTable;
                    s32 push = 0x1DC - dist;
                    AnglePair *ap = &table[angle];
                    self->posNode->pos.x -= (push * ap->sin) >> 12;
                    self->posNode->pos.z -= (push * ap->cos) >> 12;
                }
                hit = findActorNearSegment(&startPos, other, &dist, &closest, &point, &weight);
                if (hit != NULL && dist < bestDistSq) {
                    bestDistSq = dist;
                    bestActor = hit;
                    bestClosest = closest;
                    bestPoint = point;
                }
            }
        }
    }

    if (bestActor != NULL) {
        Vec3 leftPos;
        Vec3 rightPos;
        s32 angle;
        s32 blockedLeft;
        s32 blockedRight;

        weight += 0x200;
        angle = arcTan2(playerNode->pos.x - self->posNode->pos.x,
                        D_80246254 - self->posNode->pos.z) & 0xFFF;
        {
            s32 i1 = (angle + 0x400) & 0xFFF;
            AnglePair *t = angleCosTable;
            AnglePair *ap1 = &t[i1];
            leftPos.x = bestActor->pos.x - ((weight * ap1->sin) >> 12);
            leftPos.z = bestActor->pos.z - ((weight * ap1->cos) >> 12);
            leftPos.y = playerNode->pos.y;
        }
        {
            AnglePair *ap2 = &angleCosTable[(angle - 0x400) & 0xFFF];
            rightPos.x = bestActor->pos.x - ((weight * ap2->sin) >> 12);
            rightPos.z = bestActor->pos.z - ((weight * ap2->cos) >> 12);
        }
        rightPos.y = playerNode->pos.y;

        blockedLeft = 0;
        for (node = arcProjectileList; node != NULL; node = node->next) {
            distSq = 0x7FFFFFFF;
            if (other != selfPos) {
                other = node->posNode;
                if (findActorNearSegment(&leftPos, other, &distSq, &closest, &point, &weight) != NULL && distSq < bestDistSq) {
                    blockedLeft = 1;
                }
            }
        }

        blockedRight = 0;
        for (node = arcProjectileList; node != NULL; node = node->next) {
            other = node->posNode;
            distSq = 0x7FFFFFFF;
            if (other != selfPos) {
                if (findActorNearSegment(&rightPos, other, &distSq, &closest, &point, &weight) != NULL && distSq < bestDistSq) {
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
                            D_80246254 - self->posNode->pos.z) & 0xFFF;
        AnglePair *t = angleCosTable;
        AnglePair *ap = &t[angle];
        outPos->x = playerNode->pos.x - ((ap->sin * 0xA5) >> 11);
        outPos->z = D_80246254 - ((ap->cos * 0xA5) >> 11);
        outPos->y = playerNode->pos.y;
    }
    return 0;
}

