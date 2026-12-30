#include "common_main.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 cameraViewMode;

/* Stores the camera view mode byte; updateCameraViewState calls this when the requested mode differs from the current one. */ void setCameraViewMode(s8 mode) {
    cameraViewMode = mode;
}
