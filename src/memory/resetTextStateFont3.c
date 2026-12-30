#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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
extern s32 textMode;
extern s32 textFontId;

/* Resets the text cursor and line start, selects font 3, and stores the given mode for the options menu text. */ void resetTextStateFont3(s32 mode) {
    textLineStart = 0;
    textCursor = 0;
    textLineStartX = 0;
    initFontSystem(3);
    textFontId = 3;
    textMode = mode;
}

