s32 freeActor(void *);
s32 isActorOutOfBounds(void *);

/* Frees the actor if it has moved out of bounds. */
void freeOutOfBoundsActor(void *actor) {
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
