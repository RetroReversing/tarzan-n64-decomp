#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts a clip index in place to 24.8 fixed point by shifting it left 8 bits. */ void clipIndexToFixed(s32 *value) {
    *value <<= 8;
}
