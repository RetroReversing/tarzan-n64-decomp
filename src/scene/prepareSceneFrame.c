#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK tickCameraFrame();                            /* extern */
M2C_UNK resetCameraViewport();                            /* extern */
M2C_UNK noopSceneEndHook();                            /* extern */
M2C_UNK drawSceneObjectsPass();                            /* extern */
extern u16 activeObjectSlotSel;

/* Per-frame scene prep: resets the camera viewport, ticks the camera when activeObjectSlotSel is set,
 * then runs the scene draw pass and the trailing hook. */
void prepareSceneFrame(void) {
    resetCameraViewport();
    if (activeObjectSlotSel != 0) {
        tickCameraFrame();
    }
    drawSceneObjectsPass();
    noopSceneEndHook();
}
