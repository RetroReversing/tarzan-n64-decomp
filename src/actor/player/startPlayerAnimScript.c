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

extern s16 playerAnimId;
s32 advanceAnimScript();
extern s32 D_802473FC;
extern void *playerAnimScript;
extern void *playerMeter;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s16 m14;
    s16 m16;
} Rec_startPlayerAnimScript_playerAnimScript;

/* Starts the player's anim 2 script with the meter's flag set, then sets the meter's display values once the script has advanced. */ void startPlayerAnimScript(void) {
    M2C_FIELD(playerMeter, s8 *, 0xD) = 1;
    playerAnimId = 2;
    (((Rec_startPlayerAnimScript_playerAnimScript *) playerAnimScript)->mC) = (s32) D_802473FC;
    (((Rec_startPlayerAnimScript_playerAnimScript *) playerAnimScript)->m14) = -1;
    (((Rec_startPlayerAnimScript_playerAnimScript *) playerAnimScript)->m16) = -1;
    advanceAnimScript(D_802473FC);
    M2C_FIELD(playerMeter, u8 *, 0xD) = 0xFF;
    M2C_FIELD(playerMeter, s32 *, 0x20) = 0x4E;
    M2C_FIELD(playerMeter, s32 *, 0x24) = 6;
    M2C_FIELD(playerMeter, s32 *, 0x28) = 5;
    M2C_FIELD(playerMeter, s32 *, 0x2C) = 0x60;
}

