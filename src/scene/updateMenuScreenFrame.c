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

void advanceFourButtonSequences(void); /* matched callee */
void * playSfxAt(s32, void **, void *); /* matched callee */
void releaseStaleEntries(u8 *, s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
M2C_UNK func_8015CBE0();                            /* extern */
extern s32 screenFadeStageCount;
extern void *currentMenuScreen;
extern s32 menuIdleFrames;
extern void *pendingMenuScreen;
extern s16 screenFadeTimer;
extern s32 wobblePhase;

/* Per-frame menu driver: bumps the wobble phase, then when a new screen is pending and the fade is idle, runs the old screen's exit, plays the new screen's sound, starts its enter callback and a fade; otherwise calls the current screen's update callback. */ s32 updateMenuScreenFrame(void) {
    M2C_UNK (*temp_v0)(void *);
    M2C_UNK (*temp_v0_2)(void *);
    s32 temp_a0;
    s32 temp_a0_2;

    wobblePhase += 1;
    func_8015CBE0();
    advanceFourButtonSequences();
    if ((currentMenuScreen != NULL) || (pendingMenuScreen != NULL)) {
        if (currentMenuScreen != pendingMenuScreen) {
            if ((screenFadeTimer == 0) && (screenFadeStageCount >= 4)) {
                if (currentMenuScreen != NULL) {
                    temp_a0 = M2C_FIELD(currentMenuScreen, s32 *, 0);
                    if (temp_a0 != 0) {
                        releaseStaleEntries(temp_a0 + 4, -1);
                    }
                }
                temp_a0_2 = M2C_FIELD(pendingMenuScreen, s32 *, 0x18);
                currentMenuScreen = pendingMenuScreen;
                if (temp_a0_2 != -1) {
                    playSfxAt(temp_a0_2, NULL, NULL);
                }
                temp_v0 = M2C_FIELD(currentMenuScreen, M2C_UNK (**)(void *), 0x14);
                if (temp_v0 != NULL) {
                    temp_v0(currentMenuScreen);
                }
                startScreenFade(1U, 0x400);
                menuIdleFrames = 0;
            }
            if (currentMenuScreen == pendingMenuScreen) {
                goto block_14;
            }
        } else {
block_14:
            temp_v0_2 = M2C_FIELD(currentMenuScreen, M2C_UNK (**)(void *), 0x10);
            if (temp_v0_2 != NULL) {
                temp_v0_2(currentMenuScreen);
            }
        }
    }
    return 1;
}

