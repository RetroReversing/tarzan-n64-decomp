#include "common_code_80240000_F2B90.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Sets the current step of the active player event (playerEventStep). */ void setPlayerEventStep(s16 step) {
    *(s16 *)0x8024A28A = step;
}
