#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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

M2C_UNK initSlotHandles(M2C_UNK *);                   /* extern */
M2C_UNK queueIdleLoadAndDrain(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8005B140;

/* Resets the slot handle table at D_8005B140, then queues and drains idle file loads. */
void resetSlotHandlesAndLoads(void) {
    initSlotHandles(&D_8005B140);
    queueIdleLoadAndDrain(&D_8005B140);
}

