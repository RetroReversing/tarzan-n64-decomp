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

M2C_UNK drawTextString(s16, s16);                    /* extern */
extern s32 textUseScreenWidth;
extern s32 textFontId;

/* Draws a string with font 3 at (x, y). Negative x centres it on the full screen width instead of the viewport. */ /* Draws a string with font 3, centred on the full screen width rather than the viewport. */ void drawScreenWidthText(s16 x, s16 y) {
    textFontId = 3;
    textUseScreenWidth = 1;
    drawTextString(x, y);
    textUseScreenWidth = 0;
}

