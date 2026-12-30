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

/* Spawns a component for the actor and sets up its effect child, choosing the effect code from the parent's record flag and pointing the child at the asset block. */ void initActorEffectComponent(void *actor) {
    s32 parentFlag;
    void *parentRecord;
    void *component;
    void *parent;

    component = spawnComponent(actor, 0x14, 0x10000000);
    if (component != NULL) {
        parent = M2C_FIELD(actor, void **, 0x34);
        if (parent != NULL) {
            parentRecord = M2C_FIELD(parent, void **, 0x10);
            if (M2C_FIELD(parentRecord, s32 *, 4) == 0) {
                M2C_FIELD(component, s32 *, 0x10) = 0;
                M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2015;
            }
            parentFlag = M2C_FIELD(parentRecord, s32 *, 4);
            if (parentFlag == 1) {
                M2C_FIELD(component, s32 *, 0x10) = parentFlag;
                M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2016;
            }
        }
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370);
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 0;
        M2C_FIELD(component, s32 *, 0xC) = 0;
    }
}

