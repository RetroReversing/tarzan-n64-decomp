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

s32 func_8000A7A0();
s32 func_8000AEF8();
void *func_8000B9E8();
s32 func_8000EC54();
s32 updateBounceComponent();

/* Per-frame update for a bounce actor: when its tagged record is present it steps the track, adds its bounce value to the component, and on a bounce spawns two effects at the component position. */ void updateBounceActor(void *actor) {
    void *component;
    void *found;
    void *puffComponent;
    void *sparkComponent;

    found = func_8000B9E8(actor, 0x10000000);
    if (found != NULL) {
        func_8000EC54(actor);
        component = M2C_FIELD(actor, void **, 0x38);
        M2C_FIELD(component, u16 *, 0xA2) += M2C_FIELD(found, s32 *, 0x34);
        if (updateBounceComponent(actor, component) != 0) {
            puffComponent = M2C_FIELD(actor, void **, 0x38);
            func_8000A7A0(M2C_FIELD(puffComponent, s32 *, 0x14), M2C_FIELD(puffComponent, s32 *, 0x18), M2C_FIELD(puffComponent, s32 *, 0x1C), 0x192, 0x11);
            sparkComponent = M2C_FIELD(actor, void **, 0x38);
            func_8000A7A0(M2C_FIELD(sparkComponent, s32 *, 0x14), M2C_FIELD(sparkComponent, s32 *, 0x18), M2C_FIELD(sparkComponent, s32 *, 0x1C), 0x194, 0x11);
            func_8000AEF8(actor);
        }
    }
}

