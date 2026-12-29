#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);

/* Frees the actor if it has moved out of bounds. */
void freeOutOfBoundsActor(void *actor) {
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

