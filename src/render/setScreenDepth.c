#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 projectionScale;

/* Sets the projection scale used when building the view matrices. */ void setScreenDepth(s32 depth) {
    projectionScale = depth;
}
