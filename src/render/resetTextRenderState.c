#include "decompdecomp_sync_3e61a61766bc5d6b96b1.h"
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
extern M2C_UNK D_8005B140;
extern s16 textLineStartX;
extern s16 textCursor;
extern s16 D_800892E2;
extern M2C_UNK *fontDataPtrs;
extern s32 textFontId;

/* Resets the text renderer: clears the cursor and line start, reinitialises the font system, selects font 0 and points the font table at D_8005B140. */ void resetTextRenderState(void) {
    D_800892E2 = 0;
    textCursor = 0;
    textLineStartX = 0;
    initFontSystem(1);
    textFontId = 0;
    fontDataPtrs = &D_8005B140;
}

