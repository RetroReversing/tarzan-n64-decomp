#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 viRetraceHook;

/* Stores the hook that the VI retrace thread calls each frame. */ void setViRetraceHook(s32 hook) {
    viRetraceHook = hook;
}

