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

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 advanceAnimScript();                                /* extern */
M2C_UNK setPlayerMode(M2C_UNK);                     /* extern */
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;

/* While the player is hurt and not invulnerable, plays the hurt sound and starts the 60-frame invulnerability and flash timers; then advances the animation script and sets player mode 0x35 when it finishes. */ void updatePlayerHurtFlash(void) {
    if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
        playSfxAt(0x1B6, 0, playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if (advanceAnimScript() != 0) {
        setPlayerMode(0x35);
    }
}

