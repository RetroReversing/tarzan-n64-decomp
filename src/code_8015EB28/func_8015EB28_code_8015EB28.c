#include "common.h"

/* its saved C fitted to the target by autopilot */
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

void resetRenderBuffers(void *, void *); /* matched callee takes 2 args in callers; 2nd unused in body */
void resetViewGlobals(void); /* matched callee */
void setActiveViewport(void *); /* matched callee */
M2C_UNK func_8001E930(M2C_UNK);                     /* extern */
M2C_UNK func_8015CBB4_code_8015CBB4();              /* extern */
M2C_UNK noopDialogClipHook(s32);                    /* extern */
M2C_UNK noopViewHook();                             /* extern */
M2C_UNK playDialogClip(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80049A74;
extern M2C_UNK D_8004A08C;
extern M2C_UNK D_80060184;
extern M2C_UNK D_80060208;
extern void *D_80060224;
extern M2C_UNK D_8006028C;
extern s32 D_800DD1F0;
extern s16 D_800DD22C;
extern s8 bonusTickCounter;
extern u8 dmaReplyQueue[];
extern u8 followPathAt[];
extern s32 hudRowState;
extern s8 probeMode;
extern s32 startupConfigVariant;

void func_8015EB28_code_8015EB28(void) {
    M2C_UNK *var_a0;
    s32 temp_v1;
    void *var_s0;

    var_s0 = NULL;
    if (bonusTickCounter >= 0) {
        var_s0 = (unsigned char *)(&D_80049A74) + (bonusTickCounter * 0x3C);
        probeMode = (s8) M2C_FIELD(var_s0, s32 *, 0);
        temp_v1 = M2C_FIELD(var_s0, s32 *, 4);
        if (temp_v1 != -1) {
            hudRowState = temp_v1;
        } else {
            hudRowState = 0;
        }
    }
    D_800DD22C = 0;
    func_8015CBB4_code_8015CBB4();
    resetRenderBuffers(followPathAt + 0x2A8, dmaReplyQueue + 0x18);
    resetViewGlobals();
    noopViewHook();
    var_a0 = &D_80060208;
    if (startupConfigVariant == 1) {
        var_a0 = &D_8006028C;
    }
    setActiveViewport(var_a0);
    if (var_s0 != NULL) {
        if (D_800DD1F0 == 0) {
            playDialogClip(M2C_FIELD(var_s0, s32 *, 0xC), 0x2710, 0, 8);
        }
        if (M2C_FIELD(var_s0, s32 *, 8) != -1) {
            M2C_FIELD(D_80060224, s32 *, 0x54) = 0;
            setActiveViewport(&D_80060184);
            noopDialogClipHook(M2C_FIELD(((unsigned char *)(&D_8004A08C) + ((M2C_FIELD(var_s0, s32 *, 8) & 0xFFFF3FFF) * 4)), s32 *, 0));
        }
    }
    func_8001E930(1);
}
