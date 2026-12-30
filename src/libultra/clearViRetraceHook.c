#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 viRetraceHook;

/* Clears the VI retrace hook so the retrace callback stops running it (pairs with setViRetraceHook). */ void clearViRetraceHook(void) {
    viRetraceHook = 0;
}
