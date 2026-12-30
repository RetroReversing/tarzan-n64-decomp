#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

u32 Rand_Range(u32); /* matched callee */
void func_8015FC14_code_8015FC14(void *, s32); /* matched callee */
M2C_UNK stepTimedScript(M2C_UNK *, void *); /* extern */
extern M2C_UNK D_801676C0;
extern M2C_UNK D_8017489C;
extern s32 D_801748A0;
extern M2C_UNK camTargetSlots;
extern M2C_UNK spawnActorAtEnemyOffset;
extern M2C_UNK updateFollowCamera;

/* Sets the camera target slot's field, steps the camera script, fires a random effect from a table about once in 350 frames, and fires the enemy-offset effect while D_801748A0 is clear. */
void updateFollowCameraEffects(void) {
    M2C_FIELD(&camTargetSlots, s32 *, 0xC) = 0x280;
    stepTimedScript(&D_8017489C, (unsigned char *)(&updateFollowCamera) + 0x11C);
    if (Rand_Range(0x15EU) == 0) {
        func_8015FC14_code_8015FC14(&D_8017489C, M2C_FIELD(((unsigned char *)(&D_801676C0) + (Rand_Range(8U) * 4)), s32 *, 0));
    }
    if (D_801748A0 == 0) {
        func_8015FC14_code_8015FC14(&D_8017489C, (s32) ((unsigned char *)(&spawnActorAtEnemyOffset) + 0x30));
    }
}
