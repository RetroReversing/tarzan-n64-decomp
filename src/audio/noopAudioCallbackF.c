#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Empty audio callback; returns 0. Only called through a function table. */ s32 noopAudioCallbackF(void) {
    return 0;
}
