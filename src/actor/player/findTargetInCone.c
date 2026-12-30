#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 arcTan2(s32, s32, void *);
extern void *activeSpriteList;
extern void *playerNode;

typedef struct Node Node;
struct Node {
    u8 pad0[0x14];
    s32 x;
    s32 y;
    s32 z;
    Node *nextOuter;
    u8 pad24[0x10];
    Node *nextInner;
    Node *child;
    u8 pad3C[0x66];
    s16 angle;
};

/* Finds the nearest target node in front of the player (inside a cone of about 67 degrees around its facing) and within range, scanning the two-level target list; returns NULL if none. */ /* Finds the nearest target node that lies within a 90-degree cone in front of the player and within range, scanning the two-level target list; returns NULL if none. */ void *findTargetInCone(void) {
    Node *group;
    Node *target;
    Node *nearest;
    s32 nearestDistSq;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 distSq;
    s32 heading;
    s32 coneLo;
    s32 coneHi;
    s32 maxDistSq;
    s16 refAngle;

    group = activeSpriteList;
    nearest = NULL;
    nearestDistSq = 0x7FFFFFFF;
    if (group != NULL) {
        maxDistSq = 0xFFFFFF;
        do {
            target = group->child;
            while (target != NULL) {
                if (playerNode != NULL) {
                    Node *player = playerNode;
                    dx = target->x - player->x;
                    dy = target->y - player->y;
                    dz = target->z - player->z;
                    refAngle = player->angle;
                    coneHi = (refAngle + 0x180) & 0xFFF;
                    coneLo = (refAngle - 0x180) & 0xFFF;
                    heading = (arcTan2(dx, dz, player) + 0x800) & 0xFFF;
                    if ((coneLo < heading) & (heading < coneHi)) {
                        distSq = dx * dx + dy * dy + dz * dz;
                        if (distSq > 0 && ((distSq < nearestDistSq) & (distSq <= maxDistSq))) {
                            nearestDistSq = distSq;
                            nearest = target;
                        }
                    }
                }
                target = target->nextInner;
            }
            group = group->nextOuter;
        } while (group != NULL);
    }
    return nearest;
}

