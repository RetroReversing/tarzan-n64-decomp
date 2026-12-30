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

s16 Rand_Range();
s32 func_8000B3E8();
void *spawnComponent();
extern char D_8009ED00[];
extern s32 D_800E18A4;

/* Sets up a sprite effect component for an owner, choosing its sprite and emitter mode from the owner's params, then adds it to the active list. */ void initActorSpriteEffect(void *owner) {
    void *params;
    void *effect;
    void *record;

    M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s32 *, 0x10) = (s32) (D_800E18A4 + 0x2370);
    M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x2002;
    M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA6) = 1;
    effect = spawnComponent(owner, 0x44, 0x10000016);
    if (effect != NULL) {
        M2C_FIELD(effect, s32 *, 0x30) = 0;
        record = M2C_FIELD(owner, void **, 0x34);
        M2C_FIELD(owner, s16 *, 0x48) = 0;
        if (record != NULL) {
            params = M2C_FIELD(record, void **, 0x10);
            if (M2C_FIELD(params, s32 *, 4) == 1) {
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x2005;
                M2C_FIELD(effect, s32 *, 0x30) = 1;
            }
            if (M2C_FIELD(params, s32 *, 4) == 2) {
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x2016;
                M2C_FIELD(effect, s32 *, 0x30) = 2;
            }
            if (M2C_FIELD(params, s32 *, 4) == 3) {
                M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xC) = 0x2028;
                M2C_FIELD(effect, s32 *, 0x30) = 3;
            }
            if (M2C_FIELD(params, s32 *, 8) == 0) {
                M2C_FIELD(owner, s16 *, 0x48) = 0;
            }
            if (M2C_FIELD(params, s32 *, 8) == 1) {
                M2C_FIELD(owner, s16 *, 0x48) = 1;
            }
            if (M2C_FIELD(params, s32 *, 8) == 2) {
                M2C_FIELD(owner, s16 *, 0x48) = 2;
            }
            if (M2C_FIELD(params, s32 *, 8) == 3) {
                M2C_FIELD(owner, s16 *, 0x48) = 3;
            }
            if (M2C_FIELD(params, s32 *, 8) == 4) {
                M2C_FIELD(owner, s16 *, 0x48) = 4;
            }
        }
        M2C_FIELD(effect, s32 *, 0xC) = 7;
        M2C_FIELD(effect, s32 *, 0x10) = 0;
        M2C_FIELD(effect, s32 *, 0x14) = 0;
        M2C_FIELD(effect, s32 *, 0x18) = 0;
        M2C_FIELD(effect, s32 *, 0x1C) = 2;
        M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA2) = Rand_Range(0x1000);
        M2C_FIELD(effect, s32 *, 0x20) = 0;
        M2C_FIELD(effect, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(owner, void **, 0x38), s16 *, 0xA2);
        M2C_FIELD(effect, s32 *, 0x28) = 0;
    }
    func_8000B3E8(D_8009ED00, owner);
}

