#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct SubNode {
    u8 pad0[0xC];
    u16 frame;
    u16 flags;
    u8 pad10[0x24];
    struct SubNode *next;
    u8 pad38[0x3C];
    u8 timer;
} SubNode;

typedef struct Node {
    u8 pad0[0x34];
    SubNode *child;
} Node;

typedef struct Obj {
    u8 pad0[0x38];
    Node *node;
} Obj;

s32 freeActor(Obj *);

/* Counts down each child's timer and advances its frame counter; frees the actor once no child is still active. */
void updateActorChildTimersAlt(Obj *actor) {
    SubNode *child;
    s32 anyActive = 0;

    if (actor->node != NULL) {
        child = actor->node->child;
        while (child != NULL) {
            if (child->timer != 0) {
                child->timer--;
                anyActive = 1;
                if (child->timer == 0) {
                    child->flags |= 0x8000;
                }
            } else if (child->flags & 0x8000) {
                child->frame++;
                if (child->frame >= 0x2054) {
                    child->flags = 0;
                }
                anyActive = 1;
            }
            child = child->next;
        }
    }
    if (!anyActive) {
        freeActor(actor);
    }
}

