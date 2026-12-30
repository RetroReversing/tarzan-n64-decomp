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

M2C_UNK freeActor(void *, void *, void *);      /* extern */
extern s32 assetBlockBase;
extern u16 D_80173770[];

/* Copies a spawn record's fields into the actor and its component, sets the anim table entry, then frees the actor if its flag at 0x44 is set. */ void applySpawnRecord(void *arg0) {
    s16 var_v0;
    s32 animIndex;
    u16 animSpeed;
    void *params;
    void *component;
    void *record;

    component = M2C_FIELD(arg0, void **, 0x38);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
        M2C_FIELD(component, s16 *, 0xA6) = 1;
        record = M2C_FIELD(arg0, void **, 0x34);
        if (record != NULL) {
            params = M2C_FIELD(record, void **, 0x10);
            M2C_FIELD(component, s32 *, 0x18) = (s32) (M2C_FIELD(component, s32 *, 0x18) - M2C_FIELD(params, s32 *, 4));
            M2C_FIELD(component, s32 *, 0x6C) = (s32) M2C_FIELD(params, s32 *, 8);
            M2C_FIELD(arg0, u16 *, 0x4A) = (u16) M2C_FIELD(params, s32 *, 0xC);
            animIndex = M2C_FIELD(params, s32 *, 0x10);
            if (animIndex != 0) {
                M2C_FIELD(arg0, s32 *, 0x50) = animIndex;
                M2C_FIELD(component, s32 *, 0xB4) = 1;
                animSpeed = D_80173770[(animIndex & 0xF)];
                M2C_FIELD(component, s32 *, 0xB0) = (s32) animSpeed;
                M2C_FIELD(component, s32 *, 0xAC) = (s32) animSpeed;
                M2C_FIELD(component, s32 *, 0xA8) = (s32) animSpeed;
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0x4A) == 0) {
            M2C_FIELD(component, s16 *, 0xC) = 0x2021;
        } else {
            M2C_FIELD(component, s16 *, 0xC) = 0x2022;
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x44) != 0) {
        freeActor(arg0, component, arg0);
    }
}

