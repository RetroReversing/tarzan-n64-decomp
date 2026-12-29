#include "common_code_801C0380_0E9FB4.h"

void freeActorWithLinkedFlag(void *); /* matched callee */
void unloadObjectSlot(s32); /* matched callee */
/* Frees object slot 0x19, then frees the actor (and marks its linked actor). */ void freeActorAndSlot19(void *actor) {
    unloadObjectSlot(0x19);
    freeActorWithLinkedFlag(actor);
}
