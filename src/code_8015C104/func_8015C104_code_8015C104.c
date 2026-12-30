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

void drawActorTree(void *); /* matched callee */
void updateObjectTransform(void *); /* matched callee */
M2C_UNK noopSceneEndHook();                         /* extern */
extern M2C_UNK D_800FE570;
extern void *actorListHead;
extern M2C_UNK camTargetPosX;

void func_8015C104_code_8015C104(void) {
    void *var_s0;
    void *var_s1;

    var_s1 = actorListHead;
    updateObjectTransform(&camTargetPosX);
    updateObjectTransform(&D_800FE570);
    if (var_s1 != NULL) {
        do {
            var_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0x38);
            if ((var_s0 != NULL) && (M2C_FIELD(var_s1, s32 *, 0) & 1)) {
                do {
                    if (!(M2C_FIELD(var_s1, s32 *, 0x28) & 0x10000)) {
                        M2C_FIELD(var_s0, s32 *, 0x48) = (s32) M2C_FIELD(var_s0, s32 *, 0x14);
                        M2C_FIELD(var_s0, s32 *, 0x4C) = (s32) M2C_FIELD(var_s0, s32 *, 0x18);
                        M2C_FIELD(var_s0, s32 *, 0x50) = (s32) M2C_FIELD(var_s0, s32 *, 0x1C);
                    }
                    if ((M2C_FIELD(var_s0, u16 *, 0xE) & 0x8000) && (M2C_FIELD(var_s0, s32 *, 0x10) != 0)) {
                        drawActorTree(var_s0);
                    }
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x34);
                } while (var_s0 != NULL);
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x10);
        } while (var_s1 != NULL);
    }
    noopSceneEndHook();
}

