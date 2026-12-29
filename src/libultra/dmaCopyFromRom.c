#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 osInvalDCache(s32, u32);
s32 osPiStartDma(void *, s32, s32, s32, s32, u32, void *);
s32 osRecvMesg(void *, s32, s32);
s32 osYieldThread(void);
extern s32 dmaIoMesg;
extern s32 dmaReplyQueue;
/* Copies size bytes from ROM at romAddr into RAM at ramAddr, one PI DMA chunk (max 4 KB) at a time. */
void dmaCopyFromRom(s32 ramAddr, s32 romAddr, u32 size)
{
    u32 chunkSize;

    if (size != 0) {
        do {
            chunkSize = (size < 0x1001U) ? size : 0x1000;
            osInvalDCache(ramAddr, chunkSize);
            osPiStartDma(&dmaIoMesg, 0, 0, romAddr, ramAddr, chunkSize, &dmaReplyQueue);
            osRecvMesg(&dmaReplyQueue, 0, 1);
            romAddr += chunkSize;
            ramAddr += chunkSize;
            size -= chunkSize;
            osYieldThread();
        } while (size != 0);
    }
}

