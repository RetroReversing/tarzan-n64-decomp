#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char stickDpadEnabled[];

/* Sets the stick-as-D-pad flag for a controller port (port is masked to 8 bits). */ void setStickDpadEnabled(s32 port, s8 enabled) {
    *(stickDpadEnabled + (port & 0xFF)) = enabled;
}
