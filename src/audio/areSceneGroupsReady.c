#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 sceneGroupsReady;

/* Returns nonzero once the scene groups have finished loading. */ u8 areSceneGroupsReady(void) {
    return sceneGroupsReady;
}
