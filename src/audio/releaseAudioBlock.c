#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern void (*audioAllocFn)(void *, int);

/* Passes a block to the audio allocator hook in mode 0. */
void releaseAudioBlock(void *block) {
    audioAllocFn(block, 0);
}

