#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80008890 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FC70 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char __osContPifRam[];
extern u8 __osContLastCmd;
s32 osRecvMesg(s32, s32, s32);
void piAccessWait(void);
void piAccessRelease(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller button read: resends the read command to the PIF if the last command was not a read, then starts the PIF read DMA while holding the PIF lock. */ s32 osContStartReadData(s32 msgQueue)
{
    s32 dmaResult;

    piAccessWait();
    if (__osContLastCmd != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, __osContPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    dmaResult = __osSiRawStartDma(0, __osContPifRam);
    __osContLastCmd = 1;
    piAccessRelease();
    return dmaResult;
}

