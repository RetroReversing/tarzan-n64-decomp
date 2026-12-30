#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 queueFileLoad(s32, s32, s32, s32, s32 *, s32);
extern s32 attachFileLoadRequest(s32, s32);
extern void drainFileLoadQueue(void);
extern s32 fileLoadRequestSlot;

/* Queues a synchronous file load into dest, drains the load queue, then attaches the finished request to slot. */ s32 loadFileIntoSlotSync(s32 file, s32 offset, s32 slot, s32 dest) {
    fileLoadRequestSlot = 0;
    queueFileLoad(file, offset, dest, 0, &fileLoadRequestSlot, 1);
    drainFileLoadQueue();
    attachFileLoadRequest(fileLoadRequestSlot, slot);
    return 0;
}

