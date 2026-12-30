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

void fadeOutDialogScene(s32 *); /* matched callee */
void requestMenuScreen(s32); /* matched callee */
void startScreenFade(u16, s16); /* matched callee */
s32 findFirstUncollectedBonus();                  /* extern */
extern M2C_UNK dialogStepTable;
extern u8 bonusTickCounter;
extern s32 D_8016DC48;
extern s32 sceneState;
extern M2C_UNK hudRowFlags;
extern M2C_UNK updateProbeActor;
extern s32 animSceneEntry;

/* Per-tick bonus dialog check: when the HUD row is full and a dialog step is pending, fades the dialog out and moves to state 0x11; otherwise requests the menu screen from the probe actor and stores the first uncollected bonus offset (halved). */ void updateBonusDialogStep(void) {
    if (((M2C_FIELD(&hudRowFlags, u8 *, 4) & 0xF) == 0xF) && (bonusTickCounter & 1) && (M2C_FIELD(((unsigned char *)(&dialogStepTable) + ((s8) bonusTickCounter * 0x3C)), s32 *, 0) != -1)) {
        fadeOutDialogScene(&animSceneEntry);
        startScreenFade(2U, 0x100);
        sceneState = 0x11;
        return;
    }
    requestMenuScreen((s32) ((unsigned char *)(&updateProbeActor) + 0xC8));
    D_8016DC48 = findFirstUncollectedBonus() >> 1;
}

