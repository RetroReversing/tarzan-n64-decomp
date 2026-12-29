#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

s32 freeActorWithLinkedFlag();
void *findComponentByTag();
s32 stepArcJump();

/* Steps the actor's arc jump each frame; frees the actor when the hop lands, then applies the component's per-frame offsets to the asset block. */ void updateArcJumpActor(void *actor) {
    void *assetBlock;
    void *assetBlock2;
    void *component;

    component = findComponentByTag(actor, 0x10000000);
    if (component != NULL) {
        if (stepArcJump(component + 0x18, component + 0xC, component + 0x24, M2C_FIELD(actor, void **, 0x38) + 0x14) != 0) {
            freeActorWithLinkedFlag(actor);
        }
        assetBlock = M2C_FIELD(actor, void **, 0x38);
        M2C_FIELD(assetBlock, u16 *, 0xA0) += M2C_FIELD(component, u16 *, 0x78);
        assetBlock2 = M2C_FIELD(actor, void **, 0x38);
        M2C_FIELD(assetBlock2, u16 *, 0xA4) += M2C_FIELD(component, u16 *, 0x7A);
    }
}

