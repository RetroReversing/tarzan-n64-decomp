#include "decompdecomp_sync_accd36b25aa1444969c8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts an 8.8 fixed-point value to whole ticks by dropping the fraction (>> 8). */ /* Converts a 16.16 fixed-point value to whole ticks by dropping the fraction (>> 8). */ u32 fixedToTickCount(u32 fixedValue) {
    return fixedValue >> 8;
}

