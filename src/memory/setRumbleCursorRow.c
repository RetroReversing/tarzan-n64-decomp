#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 rumbleCursorMaxRow;
extern s32 rumbleCursorRow;

/* Stores the rumble pak cursor row when it is above rumbleCursorMaxRow; ignores rows past it. */ void setRumbleCursorRow(s32 row) {
    if (row < rumbleCursorMaxRow) {
        rumbleCursorRow = row;
    }
}

