#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to audioSilenceThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern void bzero(void *, s32);
extern s32 osAiSetNextBuffer(s32, s32);
extern void osWritebackDCache(s32, s32);
extern s32 osRecvMesg(void *, u8 **, s32);
extern u8 workerMsgQueue[24];
extern s32 audioBufferRing[24];
extern volatile u8 audioRingIndex;
extern u32 audioOutputRateScale;
extern u8 bootReadyFlag;
extern volatile u16 audioRingBufferCount;
extern s32 (*audioAllocFn)(s32, s32);
extern u8 audioUseAltRate;

/* Audio worker thread: allocates a ring of 0x300-byte audio buffers, starts playback on the first one, then advances the ring on each queued message until shutdown. */ /* Audio worker thread: allocates a ring of 0x300-byte buffers and advances it on each queued message until shutdown */ void audioWorkerThread(void) {
    u8 *workerMsg;
    s32 *prevBuf;
    s32 *nextBuf;
    s32 i;
    s32 ringCount;
    u32 ringBufferCount;
    u8 shutdown;

    ringBufferCount = (-(audioUseAltRate != 0) & 0x18) | 0x10;
    audioRingBufferCount = ringBufferCount;
    if (audioOutputRateScale < 0x5623U) {
        audioRingBufferCount = ringBufferCount >> 1;
    }
    audioBufferRing[0] = audioAllocFn(audioRingBufferCount * 0x300, 0x80);
    ringCount = *(u16 *)&audioRingBufferCount;
    i = 1;
    if (i < ringCount) {
        s32 ringEnd = ringCount;
        do {
            audioBufferRing[i] = audioBufferRing[i - 1] + 0x300;
            i++;
        } while (i < ringEnd);
    }
    bzero((void *)audioBufferRing[0], audioRingBufferCount * 0x300);
    shutdown = 0;
    osWritebackDCache(audioBufferRing[0], audioRingBufferCount * 0x300);
    audioRingIndex = 0;
    osAiSetNextBuffer(audioBufferRing[0], 0x300);
    do {
        osRecvMesg(workerMsgQueue, &workerMsg, 1);
        if (!bootReadyFlag) {
            switch (*workerMsg) {
            case 1:
                audioRingIndex = (audioRingIndex + 1) % (s32)audioRingBufferCount;
                osAiSetNextBuffer(audioBufferRing[audioRingIndex], 0x300);
                break;
            case 255:
                shutdown = 1;
                break;
            }
        }
    } while (!shutdown);
}

