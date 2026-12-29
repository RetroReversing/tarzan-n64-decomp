#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 D_800DB628;
extern s32 D_800DB62C;
extern s32 D_800DB634;

/* Returns the queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ /* Returns the file load queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ s32 getQueueBacklog(void) {
    int pendingPlusOne;
    s32 baseCount;
    s32 pendingCount;

    baseCount = D_800DB634;
    pendingCount = D_800DB628;
    if (D_800DB62C == 0) {
        return baseCount + pendingCount;
    }
    return baseCount + (pendingPlusOne = pendingCount + 1);
}

