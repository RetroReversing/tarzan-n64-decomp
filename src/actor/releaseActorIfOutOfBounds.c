#include "common_code_801C0380_0D99A4.h"

s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
/* Frees the actor once it is out of bounds. */ void releaseActorIfOutOfBounds(void *actor) {
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
