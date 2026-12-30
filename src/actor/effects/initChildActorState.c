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
extern s32 D_8008A780;

/* Sets up a child actor's body from its parent's state (sprite variant 0x2000 or 0x2001), then spawns its component and clears the component's +0xC field. */ void initChildActorState(void *actor) {
    void *parentState;
    void *parent;
    void *component;
    void *body;

    M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) D_8008A780;
    body = M2C_FIELD(actor, void **, 0x38);
    M2C_FIELD(body, u16 *, 0xE) |= 0x800;
    parent = M2C_FIELD(actor, void **, 0x34);
    if (parent != NULL) {
        parentState = M2C_FIELD(parent, void **, 0x10);
        if (M2C_FIELD(parentState, s32 *, 4) == 0) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2000;
        }
        if (M2C_FIELD(parentState, s32 *, 4) == 1) {
            M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xC) = 0x2001;
        }
    }
    component = spawnComponent(actor, 0x1C, 0x10000000);
    if (component != NULL) {
        M2C_FIELD(component, s32 *, 0xC) = 0;
    }
}

