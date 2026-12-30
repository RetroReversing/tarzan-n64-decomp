#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80007F48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043EB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* VI manager thread: waits on the retrace message queue, applies the VI context every frame,
 * posts the vertical-retrace message every few frames, and tracks frame counts. */
extern u16 sViRetraceCountdown;
extern u32 __osViIntrCount, __osBaseCounter;
extern u64 __osCurrentTime;
void *viGetCurrentContext(void);
void osViSwapContext(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(s32, void *, s32);
void osSendMesg(s32, s32, s32);

#define F(p, t, o) (*(t *)((u8 *)(p) + (o)))

/* VI manager thread: waits for retrace messages, swaps the VI context each frame, posts the retrace message every few frames, and keeps the frame timing counters. */ void viMgrMain(void *arg0) {
    u16 *retraceMsg = NULL;
    s32 firstFrame = 0;
    u32 count;
    void *viCtx;
    void *q;

    viCtx = arg0;
    sViRetraceCountdown = F(viGetCurrentContext(), u16, 2);
    if (!sViRetraceCountdown) {
        sViRetraceCountdown = 1;
    }
    firstFrame = 0;
    q = viCtx;
    for (;;) {
        osRecvMesg(F(q, s32, 12), &retraceMsg, 1);
        switch (*retraceMsg) {
        case 13:
            osViSwapContext();
            if (--sViRetraceCountdown == 0) {
                viCtx = viGetCurrentContext();
                if (F(viCtx, s32, 16)) {
                    osSendMesg(F(viCtx, s32, 16), F(viCtx, s32, 20), 0);
                }
                sViRetraceCountdown = F(viCtx, u16, 2);
            }
            __osViIntrCount++;
            if (firstFrame) {
                firstFrame = 0;
                count = osGetCount();
                __osCurrentTime = count;
            }
            count = __osBaseCounter;
            __osBaseCounter = osGetCount();
            count = __osBaseCounter - count;
            __osCurrentTime += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
