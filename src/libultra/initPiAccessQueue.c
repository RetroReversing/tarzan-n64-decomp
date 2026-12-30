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
extern s32 piAccessQueueReady;
extern M2C_UNK piAccessMsgSlot;
extern M2C_UNK piAccessQueue;

/* Marks the PI access queue ready, creates its message queue with one slot
   backed by piAccessMsgSlot, and posts one initial message. */
void initPiAccessQueue(void) {
    piAccessQueueReady = 1;
    osCreateMesgQueue(&piAccessQueue, &piAccessMsgSlot, 1);
    osSendMesg(&piAccessQueue, 0, 0);
}
