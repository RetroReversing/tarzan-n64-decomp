#include "decompdecomp_sync_50d655fce53936df324a.h"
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

s32 Rand_Range();
s32 func_8000613C();
void *spawnComponent();
s32 func_8000BEA4();
s32 func_8000E9FC();
extern s32 D_800E18A4;
extern char D_8024E78C[];

/* Spawns the effect component for an owner and sets its emitter mode, sprite and timing from the owner's params. */ void initEffectEmitter(void *owner) {
    s32 mode;
    void *params;
    void *effect;
    void *record;
    void *component;

    effect = spawnComponent(owner, 0x24, 0x10000000);
    if (effect != NULL) {
        record = M2C_FIELD(owner, void **, 0x34);
        if (record != NULL) {
            params = M2C_FIELD(record, void **, 0x10);
            if (M2C_FIELD(params, s32 *, 4) == 0) {
                M2C_FIELD(effect, s32 *, 0x20) = 0;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x200C;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x110) = 0xF;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10C) = 0;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x108) = 1;
                func_8000613C(M2C_FIELD(owner, void **, 0x38));
                M2C_FIELD(effect, s32 *, 0x10) = func_8000E9FC(owner, D_8024E78C);
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x29C4);
                func_8000BEA4(M2C_FIELD(owner, void **, 0x38));
            }
            if (M2C_FIELD(params, s32 *, 4) == 1) {
                M2C_FIELD(effect, s32 *, 0x20) = 1;
                component = M2C_FIELD(owner, void **, 0x38);
                M2C_FIELD(component, u16 *, 0xE) |= 0x800;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x200C;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x110) = 0x12;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10C) = 0;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x108) = 1;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA2) = -0x100;
                func_8000613C(M2C_FIELD(owner, void **, 0x38));
                M2C_FIELD(effect, s32 *, 0x10) = func_8000E9FC(owner, D_8024E78C);
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2880);
                func_8000BEA4(M2C_FIELD(owner, void **, 0x38));
            }
            mode = M2C_FIELD(params, s32 *, 4);
            if (mode == 2) {
                M2C_FIELD(effect, s32 *, 0x20) = mode;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x200C;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x110) = 0x13;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10C) = 0;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x108) = 1;
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA2) = 0x100;
                func_8000613C(M2C_FIELD(owner, void **, 0x38));
                M2C_FIELD(effect, s32 *, 0x10) = func_8000E9FC(owner, D_8024E78C);
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2814);
                func_8000BEA4(M2C_FIELD(owner, void **, 0x38));
            }
        }
        M2C_FIELD(effect, s32 *, 0x14) = 0x80;
        M2C_FIELD(effect, s32 *, 0x18) = 0x30;
        M2C_FIELD(effect, s32 *, 0x1C) = Rand_Range(0x1000);
        M2C_FIELD(effect, s32 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA6) = 0;
    }
}

