#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 osInvalDCache(s32, u32);
s32 osPiStartDma(void *, s32, s32, s32, s32, u32, void *);
s32 osRecvMesg(void *, s32, s32);
s32 osYieldThread(void);
extern s32 dmaCopyIoMesg;
extern s32 dmaReplyQueueBlock;
/* Copies size bytes from ROM at romAddr into RAM at ramAddr, one PI DMA chunk (max 4 KB) at a time. */
void dmaCopyFromRom(s32 ramAddr, s32 romAddr, u32 size)
{
    u32 chunkSize;

    if (size != 0) {
        do {
            chunkSize = (size < 0x1001U) ? size : 0x1000;
            osInvalDCache(ramAddr, chunkSize);
            osPiStartDma(&dmaCopyIoMesg, 0, 0, romAddr, ramAddr, chunkSize, &dmaReplyQueueBlock);
            osRecvMesg(&dmaReplyQueueBlock, 0, 1);
            romAddr += chunkSize;
            ramAddr += chunkSize;
            size -= chunkSize;
            osYieldThread();
        } while (size != 0);
    }
}

