#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 piAccessQueueReady;
extern char D_8007E1B0[];
extern char D_800F5D98[];
extern char piAccessQueue[];

/* Blocks until the PI access queue (at D_800F5D98+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access queue receives a message. The first call creates that queue with a one-message buffer and posts the initial token. */ void piAccessWait(void)
{
    s32 msg;

    if (piAccessQueueReady == 0) {
        piAccessQueueReady = 1;
        osCreateMesgQueue(D_800F5D98 + 0x87A8, D_8007E1B0 + 0x6AF0, 1);
        osSendMesg(piAccessQueue, 0, 0);
    }
    osRecvMesg(D_800F5D98 + 0x87A8, &msg, 1);
}

