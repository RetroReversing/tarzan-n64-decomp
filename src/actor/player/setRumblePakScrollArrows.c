#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 rumblePakScrollArrows;

/* Sets bit 1 of rumblePakScrollArrows if there are entries above the window, and bit 2 if there are entries below. */ void setRumblePakScrollArrows(s32 canScrollUp, s32 canScrollDown) {
    rumblePakScrollArrows = 0;
    if (canScrollUp != 0) {
        rumblePakScrollArrows = 1;
    }
    if (canScrollDown != 0) {
        rumblePakScrollArrows |= 2;
    }
}

