#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;
static inline s32 *runQueueField(int offset)
{
  return (s32 *) (((char *) __osRunQueue) + offset);
}

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to its new
 * position in the run queue. If the running thread is now lower priority than the head of the
 * queue, it yields. Interrupts are masked for the whole update. */
void osSetThreadPri(void *thread, s32 priority)
{
  int isOtherThread;
  s32 savedInt;
  thread = thread;
  savedInt = __osDisableInt();
  if (thread == NULL)
  {
    thread = __osRunningThread;
  }
  if ((*((s32 *) (((char *) thread) + 4))) != priority)
  {
    isOtherThread = thread != __osRunningThread;
    *((s32 *) (((char *) thread) + 4)) = priority;
    if (isOtherThread && ((*((u16 *) (((char *) thread) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) thread) + 8)), thread);
      __osEnqueueThread(*((s32 *) (((char *) thread) + 8)), thread);
    }
    if ((*((s32 *) (((char *) __osRunningThread) + 4))) < (*runQueueField(4)))
    {
      *((s16 *) (((char *) __osRunningThread) + 0x10)) = 2;
      __osEnqueueAndYield(&__osRunQueue);
    }
  }
  __osRestoreInt(savedInt);
}

