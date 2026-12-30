#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern void (*audioAllocFn)(void *, int);

/* Passes a block to the audio allocator hook in mode 0. */
void releaseAudioBlock(void *block) {
    audioAllocFn(block, 0);
}

