#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct Node {
    u8 pad0[0x75];
    u8 flag75;
    u8 pad76[0x96];
    s32 x;
    s32 y;
} Node;

typedef struct Actor {
    u8 pad0[0x20];
    struct Actor *next;
    u8 pad24[0x14];
    Node *node;
} Actor;

extern Actor *pendingActorListHead;

/* For each pending actor on the same row (same y) as node, measures the horizontal distance and keeps the shortest into frontDist or backDist. Which one depends on node's facing flag (flag75) and on which side the other node is. */ void findNearestRowNeighbor(Node *node, s32 *frontDist, s32 *backDist) {
    Actor *listActor;
    Node *otherNode;
    s32 dist;

    for (listActor = pendingActorListHead; listActor != NULL; listActor = listActor->next) {
        otherNode = listActor->node;
        if (otherNode != NULL) {
            if (node != otherNode && node->y == otherNode->y) {
                dist = node->x - otherNode->x;
                if (dist < 0) {
                    dist = ~dist + 1;
                    if (node->flag75 != 0) {
                        if (dist < *backDist) {
                            *backDist = dist;
                        }
                    } else {
                        if (dist < *frontDist) {
                            *frontDist = dist;
                        }
                    }
                } else {
                    if (node->flag75 != 0) {
                        if (dist < *frontDist) {
                            *frontDist = dist;
                        }
                    } else {
                        if (dist < *backDist) {
                            *backDist = dist;
                        }
                    }
                }
            }
        }
    }
}

