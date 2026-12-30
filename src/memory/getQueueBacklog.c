#include "common_main.h"

extern s32 D_800DB628;
extern s32 D_800DB62C;
extern s32 fileLoadQueueCount;

/* Returns the queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ /* Returns the file load queue backlog: the base count plus the pending count, plus one more when the wrap flag is set. */ s32 getQueueBacklog(void) {
    int pendingPlusOne;
    s32 baseCount;
    s32 pendingCount;

    baseCount = fileLoadQueueCount;
    pendingCount = D_800DB628;
    if (D_800DB62C == 0) {
        return baseCount + pendingCount;
    }
    return baseCount + (pendingPlusOne = pendingCount + 1);
}
