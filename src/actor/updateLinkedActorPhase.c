#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateLinkedActorsAndCull (matched), with its names changed by decompdecomp */
s32 func_8000AD60(void *);
s32 func_8000E880(void *);
extern char angleSinTable[];

/* Advances the actor's phase, shifts each linked child by the sine offset relative to the parent, then culls the actor when it is out of bounds. Identical to updateLinkedActorsAndCull. */ /* Advances the actor's phase, shifts every child linked to parent by the sine offset, then frees the actor if it is out of bounds. */ void updateLinkedActorPhase(void *actor) {
    void *parent;
    s32 phase;
    s32 scrollOffset;
    void *node;
    void *child;

    parent = *(void **)((s8 *)actor + 0x38);
    if (parent != NULL) {
        phase = (*(s32 *)((s8 *)actor + 0x4C) + 0x10) & 0xFFF;
        *(s32 *)((s8 *)actor + 0x4C) = phase;
        node = *(void **)((s8 *)actor + 0x18);
        scrollOffset = ((*(s16 *)(angleSinTable + phase * 4) << 8) + 0x380) >> 12;
        if (node != NULL) {
            do {
                child = *(void **)((s8 *)node + 0x38);
                if (child != NULL) {
                    *(s32 *)((s8 *)child + 0x18) = *(s32 *)((s8 *)parent + 0x18) - scrollOffset;
                }
                node = *(void **)((s8 *)node + 0x18);
            } while (node != NULL);
        }
    }
    if (func_8000E880(actor) != 0) {
        func_8000AD60(actor);
    }
}

