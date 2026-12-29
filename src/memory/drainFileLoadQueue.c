#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 updateFileLoadQueue();                                /* extern */
s32 getQueueBacklog();                                /* extern */
M2C_UNK drainCompactableEntries(M2C_UNK *);                   /* extern */
M2C_UNK presentFrameIfChanged(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK quadBlockHeap;

/* If the file system is busy, starts a sync-load pass and keeps updating the file load queue, compacting the quad block heap after each step, until the queue is empty. */ void drainFileLoadQueue(void) {
    if (getQueueBacklog() != 0) {
        presentFrameIfChanged(0, 1);
loop_2:
        if (updateFileLoadQueue() != 0) {
            drainCompactableEntries(&quadBlockHeap);
            goto loop_2;
        }
    }
}

