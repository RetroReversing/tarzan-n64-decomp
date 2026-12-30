#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 __osPiAccessQueueEnabled;
extern char D_8007E160[];
extern char D_8009D648[];
extern char __osPiAccessQueue[];

/* Blocks until the PI access queue (at D_8009D648+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access queue receives a message. The first call creates the queue with a one-message buffer and posts the initial token. */ void waitForPiAccess(void)
{
    s32 message;

    if (__osPiAccessQueueEnabled == 0) {
        __osPiAccessQueueEnabled = 1;
        osCreateMesgQueue(D_8009D648 + 0x87A8, D_8007E160 + 0x6AF0, 1);
        osSendMesg(__osPiAccessQueue, 0, 0);
    }
    osRecvMesg(D_8009D648 + 0x87A8, &message, 1);
}

