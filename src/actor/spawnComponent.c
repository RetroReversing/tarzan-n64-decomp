#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
void *allocOwnedBlock(void *, s32, s32, void *);

/* Allocates a new component node of the given size and type on the owner's list, with no reuse node. */ void *spawnComponent(void *owner, s32 size, s32 nodeType) {
    return allocOwnedBlock(owner, size, nodeType, 0);
}

