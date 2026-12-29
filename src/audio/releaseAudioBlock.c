#include "common_main.h"

extern void (*audioAllocFn)(void *, int);

/* Passes a block to the audio allocator hook in mode 0. */
void releaseAudioBlock(void *block) {
    audioAllocFn(block, 0);
}
