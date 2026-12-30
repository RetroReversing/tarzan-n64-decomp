#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reports sound as busy; always returns 0 (not busy) in this build. */ s32 soundBusyStub(void) {
    return 0;
}
