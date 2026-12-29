#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
/* identical to func_80061F20 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
inline static int aiStatusAtOrBelow(int limit)
{
  return (*((volatile s32 *) 0xA450000C)) <= limit;
}

/* Returns 1 when the AI status register's FULL bit (bit 31) is set, so the AI DMA FIFO cannot take another buffer. */
s32 isAiFifoFull(void)
{
  return aiStatusAtOrBelow(0 - 1);
}

