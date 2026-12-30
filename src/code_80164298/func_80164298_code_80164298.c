#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void clearBonusEntries(void); /* matched callee */
void fadeOutDialogScene(s32 *);
void startScreenFade(u16, s16); /* matched callee */
extern M2C_UNK D_80049A10;
extern s16 D_800DD22C;
extern s8 bonusTickCounter;
extern s32 D_80172140;
extern s32 animSceneEntry;
extern s8 coinCount;
extern s32 score;
extern s32 timeBonusTier;

void func_80164298_code_80164298(void) {
    clearBonusEntries();
    startScreenFade(2U, 0x100);
    D_800DD22C = 0;
    score = 0;
    coinCount = (s8) M2C_FIELD(((unsigned char *)(((unsigned char *)(&D_80049A10) + 0x58)) + (timeBonusTier * 2)), u16 *, 0);
    bonusTickCounter = 0;
    fadeOutDialogScene(&animSceneEntry);
    startScreenFade(2U, 0x100);
    D_80172140 = 0x11;
}

