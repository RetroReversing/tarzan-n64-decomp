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

void *spawnComponent();
extern s32 D_800E18A4;

/**
 * Spawn a tagged component and set it up as the owner's child.
 */
void spawnTaggedChild(void *owner) {
    void *newComponent;
    void *child;

    newComponent = spawnComponent(owner, 0x1C, 0x10000000);
    if (newComponent != NULL) {
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370);
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x2013;
        child = M2C_FIELD(owner, void **, 0x38);
        M2C_FIELD(child, u16 *, 0xE) |= 0xC21;
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0xB4) = 1;
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(newComponent, s32 *, 0xC) = 0;
        M2C_FIELD(newComponent, s32 *, 0x14) = 6;
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x30) = 0;
    }
}

