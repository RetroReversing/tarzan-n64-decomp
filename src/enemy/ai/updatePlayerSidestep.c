#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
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
M2C_UNK advanceAnimScript();                            /* extern */
M2C_UNK func_80245578_code_80240000(M2C_UNK, u16 *); /* extern */
M2C_UNK func_802456C0_code_80240000(s32);           /* extern */
M2C_UNK func_80245D58_code_80240000();              /* extern */
s32 tryPendingPlayerEvent();                  /* extern */
s32 func_80246164_code_80240000();                  /* extern */
s32 func_8024629C_code_80240000();                  /* extern */
extern s32 buttonsHeld;
extern void *playerMeter;
extern s32 playerNode;
extern u16 *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerInvulnTimer;
extern s16 playerFlashTimer;
extern s16 D_8024A274;
extern s16 D_8024A28E;

/* Per-frame player input: on a hurt hit starts the invulnerability flash, then handles left/right sidestep input (meter +/-0x20) or resets the meter and nudges the anchor node back into range. */ void updatePlayerSidestep(void) {
    if ((playerHurtActive != 0) && (playerInvulnTimer == 0)) {
        playSfxAt(0x1B6, 0, playerNode + 0x14);
        playerInvulnTimer = 0x3C;
        playerFlashTimer = 0x3C;
    }
    if ((tryPendingPlayerEvent() == 0) && (func_80246164_code_80240000() == 0) && (func_8024629C_code_80240000() == 0)) {
        if (((buttonsHeld & 0x200) && (D_8024A274 == 0)) || ((buttonsHeld & 0x100) && (D_8024A28E == 0))) {
            if (buttonsHeld & 0x200) {
                D_8024A28E = 0;
                M2C_FIELD(playerMeter, s32 *, 0x10) = -0x20;
            } else {
                D_8024A274 = 0;
                M2C_FIELD(playerMeter, s32 *, 0x10) = 0x20;
            }
            func_802456C0_code_80240000(M2C_FIELD(playerMeter, s32 *, 0x10));
            advanceAnimScript();
            goto block_26;
        }
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
        if (buttonsHeld & 0x100) {
            D_8024A274 = 0;
        }
        if (buttonsHeld & 0x200) {
            D_8024A28E = 0;
        }
        if (M2C_FIELD(playerMeter, s32 *, 0x10) == 0) {
            if ((*playerAnchorNode >= 0x82) && (*playerAnchorNode < 0x9A)) {
                if (*playerAnchorNode != 0x82) {
                    if (*playerAnchorNode >= 0x8E) {
                        *playerAnchorNode += 4;
                    } else {
                        *playerAnchorNode -= 4;
                    }
                    if ((*playerAnchorNode < 0x82) || (*playerAnchorNode >= 0x9A)) {
                        *playerAnchorNode = 0x82;
                    }
                } else {
                    func_80245578_code_80240000(0x35, playerAnchorNode);
                }
            }
        } else {
block_26:
            func_80245D58_code_80240000();
        }
    }
}

