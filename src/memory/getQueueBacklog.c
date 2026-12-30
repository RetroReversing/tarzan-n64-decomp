#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 fileLoadQueue;
extern s32 fileLoadBuffer;
extern s32 fileLoadQueueCount;

/* Returns the queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ /* Returns the file load queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ s32 getQueueBacklog(void) {
    int pendingPlusOne;
    s32 baseCount;
    s32 pendingCount;

    baseCount = fileLoadQueueCount;
    pendingCount = fileLoadQueue;
    if (fileLoadBuffer == 0) {
        return baseCount + pendingCount;
    }
    return baseCount + (pendingPlusOne = pendingCount + 1);
}

