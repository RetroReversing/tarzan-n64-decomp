#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
s32 __osEnqueueAndYield();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;

/* Marks the running thread as state 2, puts it on the run queue and yields, with interrupts disabled around the change. */
void osYieldThread(void)
{
  int new_var;
  s32 savedInt;
  savedInt = __osDisableInt();
  new_var = 2;
  *((s16 *) ((char *) __osRunningThread + 0x10)) = new_var;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(savedInt);
}
