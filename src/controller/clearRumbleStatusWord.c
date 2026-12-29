#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 rumbleStatusWord;

/* Clears the rumble status word; called through a function table, so no direct callers are known. */ void clearRumbleStatusWord(void) {
    rumbleStatusWord = 0;
}
