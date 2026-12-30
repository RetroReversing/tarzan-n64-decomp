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

void initFontSystem(s32); /* matched callee */
void setEntryListMode(s32); /* matched callee */
M2C_UNK func_80161D9C_code_80161D9C(M2C_UNK);       /* extern */
M2C_UNK noopActorCallbackA(void *);                 /* extern */
extern s32 D_80166EE0;
extern s32 screenFadeState;
extern s32 bonusMenuState;
extern M2C_UNK camTargetSlots;
extern M2C_UNK followPathAt;
extern s32 textFontId;

/* Resets the high score entry state, sets up the font and entry list, and starts the entry screen. */
void initHighScoreEntry(void) {
    bonusMenuState = 0;
    screenFadeState = 0;
    D_80166EE0 = -1;
    initFontSystem(0);
    noopActorCallbackA((unsigned char *)(&followPathAt) + 0x1CC);
    textFontId = 1;
    setEntryListMode(2);
    func_80161D9C_code_80161D9C(1);
    M2C_FIELD(&camTargetSlots, s32 *, 0xC) = 0x280;
}

