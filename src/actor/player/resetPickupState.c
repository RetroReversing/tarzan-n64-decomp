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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK initRaceTimerDisplay();                            /* extern */
M2C_UNK resetAmbientSoundTimer();                            /* extern */
extern void *playerNode;
extern s16 pickupRange;

/* Resets the pickup range and player pickup field, plays the pickup sound, and reseeds the ambient sound timer. */ void resetPickupState(void) {
    initRaceTimerDisplay();
    playSfxAt(0x95, 0, 0);
    pickupRange = 0x200;
    M2C_FIELD(playerNode, s16 *, 0x142) = 0x200;
    resetAmbientSoundTimer();
}

