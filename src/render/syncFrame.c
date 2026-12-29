#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
u64 osGetTime(void);
u64 func_80047610(u64, u64);
s32 osRecvMesg(void *, void *, s32);
extern s32 lastRetraceCount;
extern s32 viRetraceCount[];
extern u64 viFrameTicksHi;
extern u8 viMesgQueue[];
extern u64 frameStartTime;

/* Frame sync. Mode 1 returns the frames elapsed since frameStartTime without waiting. Otherwise it waits for the next VI retrace, records it as lastRetraceCount and returns the retrace count. */
s32 syncFrame(s32 mode) {
    if (mode == 1) {
        return (s32) (osGetTime() - frameStartTime) / (s32) (viFrameTicksHi / 0x100);
    }
    osRecvMesg(viMesgQueue, NULL, 0);
    osRecvMesg(viMesgQueue, NULL, 1);
    while (viRetraceCount[0] < lastRetraceCount + 1) {
        osRecvMesg(viMesgQueue, NULL, 1);
    }
    lastRetraceCount = viRetraceCount[0];
    return viRetraceCount[0];
}

