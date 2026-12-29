#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void freeActorWithLinkedFlag(void *); /* matched callee */
void unloadObjectSlot(s32); /* matched callee */
/* Frees object slot 0x19, then frees the actor (and marks its linked actor). */ void freeActorAndSlot19(void *actor) {
    unloadObjectSlot(0x19);
    freeActorWithLinkedFlag(actor);
}
