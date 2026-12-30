#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
typedef struct { s32 w[8]; } Blk32;
void *allocOwnedBlock(s32 *, s32, s32, void *);
extern Blk32 sTemplateOwnedBlk;

/* Allocates a 0x20-byte block owned by owner, flags the owner with 0x400, and fills the block from the default template. */ void *allocTemplateOwnedBlock(s32 *owner) {
    void *block;

    block = allocOwnedBlock(owner, 0x20, 0x400, &sTemplateOwnedBlk);
    if (block != NULL) {
        *owner |= 0x400;
        *(Blk32 *)block = sTemplateOwnedBlk;
    }
    return block;
}

