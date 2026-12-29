#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
u64 osGetTime();
extern s32 viFrameTicksHi;
extern s32 viFrameTicksLo;
extern u8 viMesgQueue[];

typedef union {
    u64 d;
    struct {
        u32 hi;
        u32 lo;
    } w;
} Time64;

/**
 * Measures video frame duration in OS ticks.
 */
void measureVideoFrameTicks(void) {
    Time64 startTime;
    Time64 endTime;
    Time64 elapsed;

    osRecvMesg(viMesgQueue, NULL, 0);
    osRecvMesg(viMesgQueue, NULL, 1);
    startTime.d = osGetTime();
    osRecvMesg(viMesgQueue, NULL, 1);
    endTime.d = osGetTime();
    elapsed.d = endTime.d - startTime.d;
    viFrameTicksHi = elapsed.w.hi;
    viFrameTicksLo = elapsed.w.lo;
}

