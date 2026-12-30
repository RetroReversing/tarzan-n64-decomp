#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK audioWorkerLockQueue;
extern M2C_UNK audioWorkerLockMesgSlot;

/* Creates the audio message queue with a one-entry buffer, then posts an empty message to it. */
void initAudioMesgQueue(void) {
    osCreateMesgQueue(&audioWorkerLockQueue, &audioWorkerLockMesgSlot, 1);
    osSendMesg(&audioWorkerLockQueue, 0, 0);
}
