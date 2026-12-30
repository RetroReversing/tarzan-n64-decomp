#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to osContStartQuery in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 piAccessWait();
extern s32 piAccessRelease();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 __osContPifRam[];
extern u8 __osContLastCmd;

/* Starts a controller status query on the message queue mq. If __osContLastCmd is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears __osContLastCmd, and returns the read's status. */
/* Starts a controller status query on msgQueue, first draining any pending request from the last command, and returns the PIF transfer status. */ s32 osContStartQuery(s32 msgQueue)
{
    s32 result;

    piAccessWait();
    if (__osContLastCmd != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 0;
    piAccessRelease();
    return result;
}

