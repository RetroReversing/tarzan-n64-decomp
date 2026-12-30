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

M2C_UNK playSfxAt(M2C_UNK, M2C_UNK, s32);       /* extern */
s32 advanceAnimScript();                                /* extern */
M2C_UNK func_80245578_code_80240000(M2C_UNK);       /* extern */
M2C_UNK func_80245994_code_80240000();              /* extern */
s32 tryPendingPlayerEvent();                  /* extern */
extern s32 playerNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern void *playerAnimScript;
extern s16 playerFlashTimer;
extern s16 playerEventStarted;

/* Per-frame player hurt update: starts the hurt flash and invulnerability when hurt, then advances the animation script and reacts to its result. */ void updatePlayerHurtFrame(void) {
    s32 animResult;

    if (tryPendingPlayerEvent() == 0) {
        if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
            playSfxAt(0x1B6, 0, playerNode + 0x14);
            playerInvulnTimer = 0x3C;
            playerFlashTimer = 0x3C;
        }
        func_80245994_code_80240000();
        animResult = advanceAnimScript();
        if (animResult != 0) {
            if (animResult == 0x63) {
                if (playerEventStarted == 0) {
                    M2C_FIELD(playerAnimScript, s16 *, 0x14) = 1;
                }
            } else {
                func_80245578_code_80240000(0x35);
            }
        }
    }
}

