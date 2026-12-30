#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
extern s32 rumbleCursorMaxRow;
extern char highScoreRankChars[];
extern char highScoreValues[];
extern char highScoreNames[];
inline static char *inline_fn(char *arg0)
{
  return arg0;
}

inline static char *inline_fn2(char *arg0)
{
  return (rumbleCursorMaxRow * 0x14) + arg0;
}

void appendDrawListText(u8 *text, s8 kind, s8 param)
{
  s32 charIndex;
  char *src;
  src = text;
  if (rumbleCursorMaxRow != 9)
  {
    charIndex = 0;
    do
    {
      *(inline_fn(inline_fn2(highScoreNames)) + charIndex) = *((u8 *) src);
      *(rumbleCursorMaxRow + highScoreValues) = param;
      src += 1;
      charIndex += 1;
      *(inline_fn2(highScoreNames) + charIndex) = 0;
    }
    while ((*((u8 *) (((char *) src) + (-1)))) != 0);
    *(highScoreRankChars + rumbleCursorMaxRow) = kind;
    rumbleCursorMaxRow += 1;
  }
}
