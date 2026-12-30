#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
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

M2C_UNK updateHudState();                            /* extern */
M2C_UNK updateHealthBarHud();                            /* extern */
M2C_UNK updateSmoothedHudMeter();                            /* extern */
M2C_UNK updateScoreHud();                            /* extern */
M2C_UNK updateHudSecondarySlide();                            /* extern */
M2C_UNK updateCompassHud();                            /* extern */
M2C_UNK updateHudMenuScroll();                            /* extern */
M2C_UNK updateCoinMeterHud();                            /* extern */

/* Runs every HUD updater once per frame: health bar, smoothed meter, compass,
   HUD state, secondary slide, menu scroll, score, then coin meter. */
void updateHudFrame(void) {
    updateHealthBarHud();
    updateSmoothedHudMeter();
    updateCompassHud();
    updateHudState();
    updateHudSecondarySlide();
    updateHudMenuScroll();
    updateScoreHud();
    updateCoinMeterHud();
}
