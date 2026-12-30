#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009A200 in NBA SHOWTIME (matched), with its names changed by decompdecomp */
/* Partial candidate from function #657129997767 in project #153; rechecked locally. */
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osViSetEvent(s32, s32, s16);
s32 osSendMesg(void *, s32, s32);
extern volatile s32 viRetraceCount;
extern void (*viRetraceHook)(void);
extern char viRetraceEventQueue[];
extern char viMesgQueue[];
extern char viRetraceMsgBuf[];
extern char viMesgQueueBuf[];

/* VI retrace thread: waits on the retrace event queue, bumps viRetraceCount, passes a message on to viMesgQueue, and runs viRetraceHook if one is set. Never returns. */ void viRetraceThread(void) {
    osCreateMesgQueue(viRetraceEventQueue, (s32) viRetraceMsgBuf, 1);
    osViSetEvent((s32) viRetraceEventQueue, 0, 1);
    osCreateMesgQueue(viMesgQueue, (s32) viMesgQueueBuf, 1);
    for (;;) {
        osRecvMesg(viRetraceEventQueue, NULL, 1);
        viRetraceCount += 1;
        viRetraceCount;
        osSendMesg(viMesgQueue, 0, 0);
        if (viRetraceHook != NULL) {
            viRetraceHook();
        }
    }
}

