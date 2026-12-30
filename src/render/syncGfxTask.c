#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
void waitForRspTaskDone(void);
u64 osGetTime(void);
s32 osRecvMesg(M2C_UNK *, M2C_UNK, s32);
extern s32 gGfxTaskFrameRatio;
extern s32 gfxTaskPending;
extern u64 sGfxTaskStartTime;
extern u64 viFrameTicksHi;
extern M2C_UNK gfxDoneMsgQueue;
extern s8 rspBusy;
extern u64 gfxTaskDoneTime;

/* Waits for the pending RSP graphics task to finish when skipSync is zero, records when it
 * finished and updates the gGfxTaskFrameRatio frame-load ratio from its duration. */
s32 syncGfxTask(s32 skipSync) {
    if (skipSync != 0) {
        return 0;
    }
    if (gfxTaskPending != 0) {
        waitForRspTaskDone();
        rspBusy = 0;
        osRecvMesg(&gfxDoneMsgQueue, 0, 1);
        gfxTaskDoneTime = osGetTime();
        gfxTaskPending = 0;
        gGfxTaskFrameRatio = (s32)(gfxTaskDoneTime - sGfxTaskStartTime) / (s32)(viFrameTicksHi / 0x100);
    }
}

