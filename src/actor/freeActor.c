#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct Obj {
    s32 flags;
    u8 pad04[8];
    struct Obj *next;
    struct Obj *prev;
    u8 pad14[6];
    u16 stateFlags;
    u8 pad1C[0xC];
    s32 callbackFlags;
    void (*onFree)(struct Obj *);
    u8 pad30[4];
    struct Obj *parent;
    struct Obj *childList;
    u8 pad3C[6];
    u16 statusFlags;
} Obj;

typedef struct Node {
    u8 pad0[0x34];
    struct Node *next;
    u8 pad38[0x28];
    struct Node *link;
    s32 pendingA;
    s32 pendingB;
} Node;

void releaseNodeSoundSlot(void *);
void unlinkActorNode(Obj *);
void unlinkActorFromList(Obj *);
void unlinkActorFromGroup(void *);
void freeActorBlockChain(Obj *);

extern Obj *freeActorHead;
extern Obj *lastHitSource;
extern Obj *activeActorHead;
extern Obj *playerActor;

/* Frees an actor back to the free pool. Refuses (returns 0) while its parent is locked. Unlinks
 * it from its parent and the active chain, releases its child nodes, then pushes it onto
 * freeActorHead. */
s32 freeActor(Obj *arg0) {
    Node *node;
    Obj *sibling;

    if (!(arg0->flags & 1)) {
        return 1;
    }
    if (arg0->parent != NULL && (arg0->parent->stateFlags & 0x10)) {
        return 0;
    }
    arg0->statusFlags |= 0x8000;
    if (arg0->callbackFlags & 4) {
        arg0->onFree(arg0);
    }
    if (playerActor == arg0) {
        playerActor = NULL;
    }
    if (lastHitSource == arg0) {
        lastHitSource = NULL;
    }
    if (arg0->parent != NULL) {
        arg0->parent->stateFlags &= 0xFFFE;
    }
    node = (Node *)arg0->childList;
    if (node != NULL) {
        do {
            if (node->link != NULL) {
                node->link->link = NULL;
            }
            node->link = NULL;
            if (node->pendingA != 0 || node->pendingB != 0) {
                unlinkActorFromGroup(node);
            }
            releaseNodeSoundSlot(node);
            node = node->next;
        } while (node != NULL);
    }
    freeActorBlockChain(arg0);
    unlinkActorNode(arg0);
    unlinkActorFromList(arg0);
    sibling = arg0->next;
    if (sibling != NULL) {
        sibling->prev = arg0->prev;
        if (arg0->prev != NULL) {
            arg0->prev->next = arg0->next;
        } else {
            activeActorHead = arg0->next;
        }
    }
    arg0->flags = 0;
    if (freeActorHead != NULL) {
        freeActorHead->next = arg0;
        arg0->prev = freeActorHead;
        freeActorHead = arg0;
        arg0->next = NULL;
    } else {
        freeActorHead = arg0;
        arg0->prev = NULL;
        arg0->next = NULL;
    }
    return 1;
}
