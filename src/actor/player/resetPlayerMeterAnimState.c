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

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14, m18, m1C, m20, m24, p2, m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14, m16; } B_;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s16 playerAnimId;
extern B_ *playerAnimScript;
M2C_UNK advanceAnimScript(s32);           /* extern */
extern s32 playerMeterAnimCmds;

/* Resets the player animation script to the meter animation, initialises the HUD meter fields, and brightens the meter if flag 0x2000 is set. */ void resetPlayerMeterAnimState(void) {
    playerAnimId = 4;
    playerAnimScript->mC = playerMeterAnimCmds;
    playerAnimScript->m14 = -1;
    playerAnimScript->m16 = -1;
    advanceAnimScript(playerMeterAnimCmds);
    playerMeter->mD = 0xFF;
    playerMeter->m20 = 0x42;
    playerMeter->m24 = 6;
    playerMeter->p2 = 6;
    playerMeter->m2C = 0x80;
    playerMeter->m1C = M2C_FIELD(playerMeter, s32 *, 0x10);
    if (playerStatusFlags & 0x2000) {
        playerMeter->m20 = 0x84;
    }
}

