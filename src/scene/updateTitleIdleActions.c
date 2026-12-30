#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

u32 Rand_Range(u32); /* matched callee */
void func_8015FC14_code_8015FC14(void *, s32); /* matched callee */
M2C_UNK stepTimedScript(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80168190;
extern s32 D_8016B730;
extern s32 menuIdleFrames;
extern s32 D_801720F0;
extern M2C_UNK D_80174750;
extern s32 D_80174754;
extern M2C_UNK followCameraActor;
extern M2C_UNK camTargetSlots;
extern M2C_UNK spawnFollowActor;

/* Per-frame idle chatter for the title screen: pins the camera target Z, occasionally sets a flag and plays a random idle cue after the menu has been idle a while, and toggles D_801720F0 on a random roll once the idle timer passes 0x50. */ void updateTitleIdleActions(void) {
    u32 rollRange;

    M2C_FIELD(&camTargetSlots, s32 *, 0xC) = 0x280;
    if (Rand_Range(0x78U) == 0x3C) {
        D_8016B730 = 7;
    }
    stepTimedScript(&D_80174750, &followCameraActor);
    if ((menuIdleFrames >= 0x12D) && (D_80174754 == 0) && (Rand_Range(0xDCU) == 0x64)) {
        func_8015FC14_code_8015FC14(&D_80174750, M2C_FIELD(((unsigned char *)(&D_80168190) + (Rand_Range(5U) * 4)), s32 *, 0));
    }
    if (menuIdleFrames < 0x50) {
        D_801720F0 = 0;
    } else {
        rollRange = 0x14;
        if (D_801720F0 != 0) {
            rollRange = 0x78;
        }
        if (Rand_Range(rollRange) == 5) {
            D_801720F0 = D_801720F0 == 0;
        }
    }
    if (menuIdleFrames == 0x19) {
        func_8015FC14_code_8015FC14(&D_80174750, (s32) ((unsigned char *)(&spawnFollowActor) + 0x90));
    }
}

