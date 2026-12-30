#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 w[19]; } Blk76;
void *allocOwnedBlock(s32 *, s32, s32, void *);
extern Blk76 actorBlockPool;

/* Allocates a 0x4C-byte block owned by the given actor, copies the shared template into it, and marks the owner with flag 0x800. Returns the block, or NULL on failure. */ void *allocActorFromTemplate(s32 *owner) {
    void *block;

    block = allocOwnedBlock(owner, 0x4C, 0x800, &actorBlockPool);
    if (block != NULL) {
        *owner |= 0x800;
        *(Blk76 *)block = actorBlockPool;
    }
    return block;
}

