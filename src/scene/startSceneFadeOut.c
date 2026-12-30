#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(u32); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
extern M2C_UNK D_80166F18;
extern s32 screenFadeState;
extern s32 bonusMenuState;
extern s32 sceneFadeTimer;

/* Starts the scene fade-out: plays the fade sound, sets the fade state and timer, resets the bonus menu state, then plays a random follow-up sound. */ void startSceneFadeOut(void) {
    playSfxAt(0x9C, NULL, NULL);
    screenFadeState = 1;
    sceneFadeTimer = 0x82;
    bonusMenuState = 0;
    playSfxAt(M2C_FIELD(((unsigned char *)(&D_80166F18) + (Rand_Range(4U) * 4)), s32 *, 0), NULL, NULL);
}

