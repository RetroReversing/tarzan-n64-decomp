#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateLinkedActorsAndCull (matched), with its names changed by decompdecomp */
s32 func_8000AD60(void *);
s32 func_8000E880(void *);
extern char angleSinTable[];

/* Advances the actor's phase, shifts every child linked to parent by the sine offset, then frees the actor if it is out of bounds. */ /* Advances the actor's phase, shifts every child linked to parent by the sine offset, then frees the actor if it is out of bounds. */ void updateLinkedActorPhase(void *actor) {
    void *parent;
    s32 phase;
    s32 scrollOffset;
    void *linkNode;
    void *linkedActor;

    parent = *(void **)((s8 *)actor + 0x38);
    if (parent != NULL) {
        phase = (*(s32 *)((s8 *)actor + 0x4C) + 0x10) & 0xFFF;
        *(s32 *)((s8 *)actor + 0x4C) = phase;
        linkNode = *(void **)((s8 *)actor + 0x18);
        scrollOffset = ((*(s16 *)(angleSinTable + phase * 4) << 8) + 0x380) >> 12;
        if (linkNode != NULL) {
            do {
                linkedActor = *(void **)((s8 *)linkNode + 0x38);
                if (linkedActor != NULL) {
                    *(s32 *)((s8 *)linkedActor + 0x18) = *(s32 *)((s8 *)parent + 0x18) - scrollOffset;
                }
                linkNode = *(void **)((s8 *)linkNode + 0x18);
            } while (linkNode != NULL);
        }
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

