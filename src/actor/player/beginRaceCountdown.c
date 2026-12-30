#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

void resetAmbientSoundTimer(void); /* matched callee */
M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK spawnActor(s32, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK setAnimTable(M2C_UNK);                     /* extern */
extern void *playerAnchorNode;
extern s32 raceCountdown;

/* Starts the race countdown: spawns a start-marker actor at the player anchor's position, resets the anim table, plays the start sound, runs resetAmbientSoundTimer and arms raceCountdown. */ void beginRaceCountdown(void) {
    spawnActor(M2C_FIELD(playerAnchorNode, s32 *, 8), M2C_FIELD(playerAnchorNode, s32 *, 0xC), M2C_FIELD(playerAnchorNode, s32 *, 0x10), 0x21, 0x11);
    setAnimTable(0);
    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    raceCountdown = 1;
}

