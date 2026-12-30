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

/* Spawns a 0x7C-byte component for an actor and, if that succeeds, points the actor's track owner at the asset block and sets its track fields to their starting values. */ void spawnTrackComponent(void *actor) {
    void *component;

    component = spawnComponent(actor, 0x7C, 0x10000000);
    if (component != NULL) {
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x57C);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x200F;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 1;
        M2C_FIELD(component, s32 *, 0x1C) = 3;
        M2C_FIELD(component, s32 *, 0x60) = 0x60;
        M2C_FIELD(component, s32 *, 0x20) = 0;
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA2) = (s16) M2C_FIELD(component, s32 *, 0x70);
        M2C_FIELD(component, s32 *, 0x78) = 0;
    }
}

