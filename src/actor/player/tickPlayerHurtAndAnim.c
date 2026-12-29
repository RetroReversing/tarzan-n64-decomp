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
M2C_UNK advanceAnimScript();                            /* extern */
s32 tryEnterMode54OnSideButton();                                /* extern */
s32 func_80245DAC();                                /* extern */
s32 tryEnterMode58OnHold();                                /* extern */
s32 consumePendingPlayerMode();                                /* extern */
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;

/* Per-frame player update: while hurt and not invulnerable, plays the hurt sound and starts the invulnerability and flash timers; then advances the animation script unless another player state is busy. */ void tickPlayerHurtAndAnim(void) {
    if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
        playSfxAt(0x1B6, 0, playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if ((tryEnterMode54OnSideButton() == 0) && (func_80245DAC() == 0) && (tryEnterMode58OnHold() == 0) && (consumePendingPlayerMode() == 0)) {
        advanceAnimScript();
    }
}

