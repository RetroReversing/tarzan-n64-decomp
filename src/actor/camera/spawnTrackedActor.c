#include "common_code_801C0380_0E1408.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 * spawnActor(s32, s32, s32, u16, u16); /* matched callee */
extern s32 *cameraTrackedActor;

/* Spawns the actor the camera follows (type 0x86, parameter 0x11) and records it in cameraTrackedActor. */ void spawnTrackedActor(void) {
    cameraTrackedActor = spawnActor(0, 0, 0, 0x86U, 0x11U);
}
