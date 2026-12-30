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

M2C_UNK initFontSystem(M2C_UNK);                     /* extern */
extern s16 textLineStartX;
extern s16 textCursor;
extern s16 textLineStart;
extern s32 D_80089984;
extern s32 textFontId;

/* Resets the text cursor and line start to zero, loads font 1 and stores the
   caller's value in D_80089984. */
void resetTextStateFont1(s32 value) {
    textLineStart = 0;
    textCursor = 0;
    textLineStartX = 0;
    initFontSystem(0);
    textFontId = 1;
    D_80089984 = value;
}
