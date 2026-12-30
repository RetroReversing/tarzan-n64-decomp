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

void * playSfxAt(s32, void **, void *); /* matched callee */
void releaseSoundEmitterSlot(s32 *); /* matched callee */
void startPadRumble(s32, s32, s8); /* matched callee */
M2C_UNK func_8016DF24_code_8015C000(s32);           /* extern */
extern s32 D_802365EC;
extern s32 D_80236738;
extern s32 D_80236740;
extern s32 hitSoundEmitterSlot;
extern s16 playerAnimId;
extern void *playerAnimScript;
extern s32 playerNode;
extern u16 playerStatusFlags;

void func_80234F1C_code_80232008(void) {
    playerAnimId = 8;
    M2C_FIELD(playerAnimScript, s32 *, 0xC) = (s32) D_802365EC;
    M2C_FIELD(playerAnimScript, s16 *, 0x14) = -1;
    M2C_FIELD(playerAnimScript, s16 *, 0x16) = -1;
    func_8016DF24_code_8015C000(D_802365EC);
    if (!(playerStatusFlags & 0x2000)) {
        if (D_80236738 != 0) {
            playSfxAt(0xC5, playerNode + 0x104, playerNode + 0x14);
        }
        D_80236740 = 0;
        D_80236738 = 0;
    }
    releaseSoundEmitterSlot(&hitSoundEmitterSlot);
    startPadRumble(0, 2, 0x10);
}

