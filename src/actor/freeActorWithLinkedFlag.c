#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void freeActor(void);

typedef struct {
    char pad0[0x1A];
    u16 flags1A;
} LinkedActor;

typedef struct {
    char pad0[0x34];
    LinkedActor *linked;
} ActorWithLink;

/* Frees an actor after marking the actor it is linked to with flag 0x8000, if there is one. */
void freeActorWithLinkedFlag(ActorWithLink *actor) {
    LinkedActor *linked;

    linked = actor->linked;
    if (linked != NULL) {
        linked->flags1A |= 0x8000;
    }
    freeActor();
}

