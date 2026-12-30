#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void requestMenuScreen(s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
extern s32 screenFadeState;
extern s32 sceneState;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;
extern M2C_UNK stepPathFollower;

/* Advances the screen transition: once a fade-out is requested (state 1) it starts the fade (state 2); when state 2's fade finishes it opens the menu screen. */
void updateScreenFadeState(void) {
    if (screenFadeState == 2) {
        if (!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) {
            screenFadeState = 0;
            sceneState = 5;
            requestMenuScreen((s32) ((unsigned char *)(&stepPathFollower) + 0xD4));
        }
    } else if (screenFadeState == 1) {
        screenFadeState = 2;
        startScreenFade(2U, 0x200);
    }
}
