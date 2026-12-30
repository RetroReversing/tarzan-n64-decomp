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

s32 func_8000AD60();
s32 func_8000B3E8();
void *spawnComponent();
s32 func_8000BEA4();
s32 func_8000E9FC();
s32 func_8000EBA4();
s32 func_8000EC54();
extern char D_8009ED00[];
extern s32 D_800E18A4;
extern char D_8024EA74[];

/* Sprite effect setup: attaches a component to the actor, points it at the asset block and the record's params, and starts its tagged track. The actor is added to the active list; it is freed again if its +0x44 field is set. */
void initSpriteEffectActor(void *actor) {
    s32 tagged;
    void *comp;
    void *record;

    comp = spawnComponent(actor, 0x24, 0x10000000);
    if (comp != NULL) {
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s16 *, 0xA6) = 0;
        record = M2C_FIELD(actor, void **, 0x34);
        if (record != NULL) {
            M2C_FIELD(comp, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(record, void **, 0x10), s32 *, 4);
        }
        M2C_FIELD(M2C_FIELD(actor, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x222C);
        M2C_FIELD(comp, s32 *, 0x18) = 0x78;
        func_8000BEA4(M2C_FIELD(actor, void **, 0x38));
        M2C_FIELD(comp, s32 *, 0xC) = 0;
        tagged = func_8000E9FC(actor, D_8024EA74);
        M2C_FIELD(comp, s32 *, 0x1C) = tagged;
        if (tagged != 0) {
            func_8000EBA4(tagged, 0);
            func_8000EC54(actor);
        }
        M2C_FIELD(actor, s16 *, 0x3E) = 0x200;
    }
    func_8000B3E8(D_8009ED00, actor);
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        func_8000AD60(actor);
    }
}
