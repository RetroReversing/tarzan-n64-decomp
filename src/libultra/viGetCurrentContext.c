#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osViCurr;

/* Returns the VI manager's current context pointer (__osViCurr), as set by the VI retrace handling. */ s32 viGetCurrentContext(void) {
    return __osViCurr;
}
