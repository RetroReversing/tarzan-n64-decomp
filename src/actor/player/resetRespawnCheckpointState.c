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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setAnimTable(M2C_UNK);                     /* extern */
M2C_UNK resetHudLayoutDefaults();                            /* extern */
M2C_UNK clearCheckpointEntries();                            /* extern */
extern u16 playerHurtTimer;
extern u16 prevPlayerHurtTimer;
extern s16 checkpointCamPhase;
extern s16 D_8024A240;
extern s16 D_8024A242;
extern s16 D_8024A244;
extern s16 D_8024A246;
extern s16 playerEventLocked;

/* Clears the checkpoint entries and timers and resets the HUD and animation table when the player respawns; keeps the previous hurt timer in prevPlayerHurtTimer. */ void resetRespawnCheckpointState(void) {
    u16 hurtTimerSaved;

    clearCheckpointEntries();
    hurtTimerSaved = playerHurtTimer;
    playerHurtTimer = 0x10;
    checkpointCamPhase = 0;
    prevPlayerHurtTimer = hurtTimerSaved;
    setAnimTable(1);
    D_8024A240 = 0;
    D_8024A242 = 0;
    D_8024A246 = 0;
    D_8024A244 = 0;
    resetHudLayoutDefaults();
    playerEventLocked = 0;
}

