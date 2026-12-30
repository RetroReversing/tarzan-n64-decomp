#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* identical to func_80047D14 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80245754 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to seqCmdCompareBranch in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 seqReadIndirectVar(void *arg0, s32 arg1);
typedef struct 
{
  s32 base;
  u32 pc;
  u8 pad[0x178];
  s16 regs[16];
} Seq;
typedef struct 
{
  u32 w0;
  u32 w1;
} Cmd;
s32 seqReadIndirectVar();
extern s16 seqGlobalVars[];
static __inline__ s32 getv(Seq *s, u8 sel, u8 idx)
{
  s32 value;
  if (sel)
  {
    value = seqReadIndirectVar(s, idx & 0xFF);
  }
  else
  {
    idx &= 0x1F;
    if (idx < 16)
    {
      value = s->regs[idx];
    }
    else
    {
      value = seqGlobalVars[idx];
    }
  }
  return value;
}
/* Sequence command: compares two script variables (op 0 equal, 1 less-than), optionally inverts the result, and jumps the sequence pc to the target when true. */ /* Sequence command: compares two variables (op 0 equal, 1 less-than), optionally inverts, and branches the sequence pc if true. */ s32 seqCmdCompareBranch(Seq *s, register Cmd *c, u8 compareOp)
{
  s32 lhsVal;
  s32 rhsVal;
  u8 result;
  s32 one;
  volatile u32 frame[2];
  rhsVal = 0;
  lhsVal = getv(s, (c->w0 >> 8) & 0xFF, c->w0 >> 16);
  do { rhsVal = getv(s, c->w0 >> 24, c->w1); } while (0);
  one = 1;
  switch (compareOp)
  {
    case 0:
      if (s || lhsVal)
    {
      do { do { result = ((s16) rhsVal) == ((s16) lhsVal); } while (0); } while (0);
      break;
    }
    else
    {
      do { do { result = ((s16) rhsVal) == ((s16) lhsVal); } while (0); } while (0);
      break;
    }

    case 1:
      result = ((s16) lhsVal) < ((s16) rhsVal) + (one - 1);
      break;

  }

  {
    u8 invertFlag;
    u32 targetWord;
    invertFlag = ((u8 *) c)[6];
    targetWord = c->w1;
    if (invertFlag)
    {
      result = !result;
    }
    if (result)
    {
      do { do { do { s->pc = s->base + ((targetWord >> 16) * 8); } while (0); } while (0); } while (0);
    }
  }
  return 0;
}



