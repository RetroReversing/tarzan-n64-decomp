#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 osCreateMesgQueue();
extern s32 osRecvMesg();
extern s32 osSendMesg();
s32 dmaStartNextEntry(void);
extern s8 dmaQueueActive;
extern s32 D_80088BE0;
extern s32 D_8009ED08;
extern s32 vineList;
extern s32 dmaReplyQueue;

/* DMA worker thread body: creates the reply and request queues, then loops waiting for requests, runs queued DMA entries while they report work, clears the busy flag, and posts a completion message. */ void dmaWorkerLoop(void) {
    s8 *busyFlag;
    s8 *busyFlagPtr;

    osCreateMesgQueue(&dmaReplyQueue, &D_8009ED08, 8);
    osCreateMesgQueue(&D_80088BE0, &vineList, 1);
    busyFlagPtr = &dmaQueueActive;
    *busyFlagPtr = 0;
    busyFlag = busyFlagPtr;
loop_1:
    osRecvMesg(&D_80088BE0, 0, 1);
    if (dmaStartNextEntry() & 0xFF) {
        goto loop_1;
    }
    *busyFlag = 0;
    osSendMesg(*(s32 *)(busyFlag + 0xC), 0, 1);
    goto loop_1;
}
