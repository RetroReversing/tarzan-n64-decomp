#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 randomU32Next();                                /* extern */

/* Returns a random value from 0 to range - 1, taken from randomU32Next. */ u32 Rand_Range(u32 range) {
    return randomU32Next() % range;
}
