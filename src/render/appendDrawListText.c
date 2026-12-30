#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
#line 1 "func.c"
extern s32 rumbleCursorMaxRow;
extern char D_8008671C[];
extern char D_800DB618[];
extern char D_800DB7E8[];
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
      *(inline_fn(inline_fn2(D_800DB7E8)) + charIndex) = *((u8 *) src);
      *(rumbleCursorMaxRow + D_800DB618) = param;
      src += 1;
      charIndex += 1;
      *(inline_fn2(D_800DB7E8) + charIndex) = 0;
    }
    while ((*((u8 *) (((char *) src) + (-1)))) != 0);
    *(D_8008671C + rumbleCursorMaxRow) = kind;
    rumbleCursorMaxRow += 1;
  }
}
