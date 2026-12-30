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

extern s32 D_800E18A4;

/* Sets the actor's component (at +0x38) to a sprite that draws the asset block record at assetBlockBase + 0x2370, with its default flags and values. */ void initBlockSpriteComponent(void *actor) {
    void *component;

    component = M2C_FIELD(actor, void **, 0x38);
    M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0x1421);
    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370);
    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0xB4) = 1;
    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x6C) = 0x20;
    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2021;
    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x30) = 0x1000;
}

