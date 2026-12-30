#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#endif
void waitForRspTaskDone(void);
u64 osGetTime(void);
s32 osRecvMesg(M2C_UNK *, M2C_UNK, s32);
extern s32 D_8005B498;
extern s32 gfxTaskPending;
extern u64 D_800A6BF8;
extern u64 viFrameTicksHi;
extern M2C_UNK gfxDoneMsgQueue;
extern s8 rspBusy;
extern u64 gfxTaskDoneTime;

/* Waits for the pending RSP graphics task to finish when skipSync is zero, records when it
 * finished and updates the D_8005B498 frame-load ratio from its duration. */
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
        D_8005B498 = (s32)(gfxTaskDoneTime - D_800A6BF8) / (s32)(viFrameTicksHi / 0x100);
    }
}

