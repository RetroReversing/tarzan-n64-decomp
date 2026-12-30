#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioInitBufferPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioBufferNode { struct AudioBufferNode *next, *prev; s32 a, b, c; u8 *buf; } AudioBufferNode;
extern u8 *audioSampleBuffer; extern AudioBufferNode *audioBufferNodes, *audioFreeBlockHead; extern s32 audioCacheLruTail, audioCacheMruHead; extern void *(*audioAllocFn)(s32, s32); void osInvalDCache(void *, s32);
/* Allocates the sample buffer and one list node per buffer slot, then links the nodes into a list. */
/* Allocates the sample buffer and one list node per buffer slot, then links the nodes into a doubly linked list. */ void audioInitBufferPool(u16 nodeCount) {
 s32 nodeIndex; void *(**allocFn)(s32, s32) = &audioAllocFn; s32 bufferBytes = nodeCount * 0x600;
 audioSampleBuffer = (*allocFn)(bufferBytes, 0); osInvalDCache(audioSampleBuffer, bufferBytes);
 audioBufferNodes = (*allocFn)(nodeCount * sizeof(AudioBufferNode), 0); audioCacheLruTail = 0; audioCacheMruHead = 0; audioFreeBlockHead = audioBufferNodes;
 audioBufferNodes[0].prev = 0; audioBufferNodes[0].buf = audioSampleBuffer;
 for (nodeIndex = 1; nodeIndex < nodeCount; nodeIndex++) { audioBufferNodes[nodeIndex - 1].next = &audioBufferNodes[nodeIndex]; audioBufferNodes[nodeIndex].prev = &audioBufferNodes[nodeIndex - 1]; audioBufferNodes[nodeIndex].buf = audioSampleBuffer + nodeIndex * 0x600; }
 audioBufferNodes[nodeIndex - 1].next = 0;
}
