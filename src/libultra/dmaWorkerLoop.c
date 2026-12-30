#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 osCreateMesgQueue();
extern s32 osRecvMesg();
extern s32 osSendMesg();
s32 dmaStartNextEntry(void);
extern s8 dmaQueueActive;
extern s32 sDmaDoneMesgQueue;
extern s32 dmaReplyMsgBuf;
extern s32 vineList;
extern s32 dmaReplyQueueBlock;

/* DMA worker thread body: creates the reply and request queues, then loops waiting for requests, runs queued DMA entries while they report work, clears the busy flag, and posts a completion message. */ void dmaWorkerLoop(void) {
    s8 *busyFlag;
    s8 *busyFlagPtr;

    osCreateMesgQueue(&dmaReplyQueueBlock, &dmaReplyMsgBuf, 8);
    osCreateMesgQueue(&sDmaDoneMesgQueue, &vineList, 1);
    busyFlagPtr = &dmaQueueActive;
    *busyFlagPtr = 0;
    busyFlag = busyFlagPtr;
loop_1:
    osRecvMesg(&sDmaDoneMesgQueue, 0, 1);
    if (dmaStartNextEntry() & 0xFF) {
        goto loop_1;
    }
    *busyFlag = 0;
    osSendMesg(*(s32 *)(busyFlag + 0xC), 0, 1);
    goto loop_1;
}
