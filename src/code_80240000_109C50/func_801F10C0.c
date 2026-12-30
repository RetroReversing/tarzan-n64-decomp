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

extern Actor *pendingActorList;

void func_801F10C0(Node *node, s32 *outFront, s32 *outBack) {
    Actor *actor;
    Node *other;
    s32 dx;

    for (actor = pendingActorList; actor != NULL; actor = actor->next) {
        other = actor->node;
        if (other != NULL) {
            if (node != other && node->y == other->y) {
                dx = node->x - other->x;
                if (dx < 0) {
                    dx = ~dx + 1;
                    if (node->flag75 != 0) {
                        if (dx < *outBack) {
                            *outBack = dx;
                        }
                    } else {
                        if (dx < *outFront) {
                            *outFront = dx;
                        }
                    }
                } else {
                    if (node->flag75 != 0) {
                        if (dx < *outFront) {
                            *outFront = dx;
                        }
                    } else {
                        if (dx < *outBack) {
                            *outBack = dx;
                        }
                    }
                }
            }
        }
    }
}

