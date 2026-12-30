#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
extern s32 cameraState;
extern void *fileLoadHeads;

s32 moveFileLoadSlotToList(s32, s32, s32 *);

/* Queues the file load in slot slotIndex onto its list head, but only when that head is empty (zero). */ void queueFileLoadIfIdle(s32 slotIndex) {
    s32 *headPtr;
    s32 *fileLoadHeadBase;

    fileLoadHeadBase = (s32 *)&fileLoadHeads;
    headPtr = &fileLoadHeadBase[slotIndex];
    if (*headPtr == 0) {
        moveFileLoadSlotToList(cameraState, slotIndex, headPtr);
    }
}
