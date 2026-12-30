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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * initTaggedComponent(s32, void *); /* matched callee */
M2C_UNK stepActorTrack(void *);                      /* extern */
extern s8 selectedEntryIndex[];
extern s32 assetBlockBase;
extern M2C_UNK D_80173B28;
extern M2C_UNK D_80173B40;

/* Updates a probe actor: picks its tagged component template from selectedEntryIndex, steps its track, then sets the component's flags, timer and state. */ void updateProbeActor(void *actor) {
    void *component;

    if (((selectedEntryIndex[0] == 0xC) | (selectedEntryIndex[0] == 0x11)) != 0) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2370);
        initTaggedComponent((s32) actor, &D_80173B28);
    }
    if (selectedEntryIndex[0] == 4) {
        M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x10) = (s32) (assetBlockBase + 0x2E68);
        initTaggedComponent((s32) actor, &D_80173B40);
    }
    stepActorTrack(actor);
    component = M2C_FIELD(actor, M2C_UNK **, 0x38);
    M2C_FIELD(component, u16 *, 0xE) = (u16) (M2C_FIELD(component, u16 *, 0xE) | 0x1821);
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0x30) = 0x800;
    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s16 *, 0xA6) = 3;
}

