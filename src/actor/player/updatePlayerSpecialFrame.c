#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

s32 advanceAnimScript(void); /* matched callee */
s32 * getLimitedPlayerOffset(s32 *, s32); /* matched callee */
void updatePlayerMeter(s32); /* matched callee */
s32 tryPlayerSnap(void); /* matched callee */
M2C_UNK updateActorMotion(M2C_UNK);                 /* extern */
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern void *playerMeter;
extern s32 D_8019218C;
extern void *playerAnchorNode;
extern M2C_UNK updatePlayerTagReturn;
extern u16 playerMode;
extern u16 prevPlayerMode;

/* Per-frame player update: clears button latches, runs motion and snap, and when the special-mode flag is set, checks for a hit and switches the player to mode 10. */ void updatePlayerSpecialFrame(void) {
    s32 found;
    s32 animEvent;
    u16 prevMode;

    if (buttonsPressed & 0x200000) {
        buttonLatchFlags &= 0xFFDFFFFF;
    }
    if (buttonsPressed & toggleButtonMask) {
        buttonLatchFlags &= ~toggleButtonMask;
    }
    updateActorMotion(1);
    tryPlayerSnap();
    if (D_8019218C != 0) {
        getLimitedPlayerOffset(&found, 0x14E);
        if (found != 0) {
            M2C_FIELD(playerAnchorNode, s32 *, 0xC) = found;
            prevMode = playerMode;
            playerMode = 0xA;
            prevPlayerMode = prevMode;
            M2C_FIELD(&updatePlayerTagReturn, M2C_UNK (**)(void), 0x34)();
            D_8019218C = 0;
        }
        updatePlayerMeter(0);
    }
    animEvent = advanceAnimScript();
    if (animEvent == 8) {
        M2C_FIELD(playerMeter, s32 *, 0x1C) = 0x20;
        M2C_FIELD(playerMeter, s32 *, 0x10) = 0;
        M2C_FIELD(playerMeter, s32 *, 0x14) = animEvent;
        M2C_FIELD(playerMeter, s32 *, 0x18) = 4;
    }
}

