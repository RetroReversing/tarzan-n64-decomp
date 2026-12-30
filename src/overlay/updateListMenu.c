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

void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 screenFadeStageCount;
extern s32 menuIdleFrames;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;
extern u16 screenFadeFlags;
extern s16 screenFadeTimer;

/* List menu update: moves the cursor with the d-pad (with a click sound) and runs the highlighted entry's callback on the 0x4000 button; the 0x8000 button plays the entry's sound and calls its handler; counts idle frames while no direction is pressed. */ /* Per-frame list menu update: d-pad moves the cursor with a click sound, A runs the highlighted item's callback, B and the back button step out, and the menu keeps counting idle frames while nothing is pressed. */ void updateListMenu(void *menu) {
    M2C_UNK (*temp_s1)(s32);
    s32 cursor;
    s32 temp_a0_2;
    s32 pressed;

    if ((!(screenFadeFlags & 0x8000) || (screenFadeTimer == 0)) && ((screenFadeTimer != 0) || (screenFadeStageCount < 4))) {
        pressed = inputSlotRaw & inputSlotMask;
        if (pressed & 0xF00) {
            if (menuIdleFrames > 0) {
                menuIdleFrames = 0;
            }
            if (pressed & 0x500) {
                cursor = M2C_FIELD(menu, s32 *, 0x24);
                if ((cursor < (M2C_FIELD(menu, s32 *, 4) - 1)) && (M2C_FIELD(((cursor * 0x18) + M2C_FIELD(menu, s32 *, 8)), s32 *, 0x1C) != -1)) {
                    playSfxAt(0x9C, NULL, NULL);
                    M2C_FIELD(menu, s32 *, 0x24) = (s32) (M2C_FIELD(menu, s32 *, 0x24) + 1);
                }
            }
            if ((inputSlotRaw & inputSlotMask & 0xA00) && (M2C_FIELD(menu, s32 *, 0x24) > 0)) {
                playSfxAt(0x9C, NULL, NULL);
                M2C_FIELD(menu, s32 *, 0x24) = (s32) (M2C_FIELD(menu, s32 *, 0x24) - 1);
            }
        } else {
            menuIdleFrames += 1;
            if ((pressed & 0x4000) && (M2C_FIELD(menu, M2C_UNK (**)(s32), 0x14) != NULL)) {
                playSfxAt(0x9C, NULL, NULL);
                M2C_FIELD(menu, M2C_UNK (**)(s32), 0x14)(M2C_FIELD(menu, s32 *, 0x18));
            }
            if (inputSlotRaw & inputSlotMask & 0x8000) {
                temp_s1 = M2C_FIELD(((M2C_FIELD(menu, s32 *, 0x24) * 0x18) + M2C_FIELD(menu, s32 *, 8)), M2C_UNK (**)(s32), 0x10);
                if (temp_s1 != NULL) {
                    playSfxAt(0xA1, NULL, NULL);
                    temp_a0_2 = M2C_FIELD(((M2C_FIELD(menu, s32 *, 0x24) * 0x18) + M2C_FIELD(menu, s32 *, 8)), s32 *, 0xC);
                    if (temp_a0_2 != -1) {
                        playSfxAt(temp_a0_2, NULL, NULL);
                    }
                    temp_s1(M2C_FIELD(((M2C_FIELD(menu, s32 *, 0x24) * 0x18) + M2C_FIELD(menu, s32 *, 8)), s32 *, 0x14));
                }
            }
        }
    }
}

