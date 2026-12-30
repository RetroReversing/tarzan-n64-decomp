#include "common_code_801C0380_0DCB74.h"

/* adapted from similar verified C in func_801B30D0 in TARZAN (matched), with its names changed by decompdecomp */
/* draft from the matched look-alike updateRespawnTimer (100% similar), tried by autopilot */
/* its saved C fitted to the target by autopilot */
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

M2C_UNK func_8000AEF8();                            /* extern */
M2C_UNK D_80243404();                            /* extern */
M2C_UNK func_8000AEF8();                            /* extern */
extern u16 playerHurtType;
extern u16 D_801921BC;

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 Rand_Range(s32);                             /* extern */
M2C_UNK actorUpdateTransform(void *);                      /* extern */
void *func_8000A7A0(s32, s32, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_8000AD60(void *);                      /* extern */
s32 func_8000E880(void *);                          /* extern */
M2C_UNK updateMirroredAndMoveActor(void *, void *);              /* extern */
M2C_UNK setActorTimerBlock(void *, s32);                 /* extern */

typedef struct { s32 w[2]; } __repair_words2;
static __inline__ void func_80246DF0_inline(void *arg0) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_s2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s2 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_s2 != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
        if (temp_v0 < 0) {
            temp_v0_2 = func_8000A7A0(M2C_FIELD(temp_s2, s32 *, 0x14), M2C_FIELD(temp_s2, s32 *, 0x18), M2C_FIELD(temp_s2, s32 *, 0x1C), 113, 0x11);
            if (temp_v0_2 != NULL) {
                temp_s0 = M2C_FIELD(temp_v0_2, void **, 0x38);
                M2C_FIELD(temp_v0_2, u16 *, 0x4A) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x4A) | 0x200);
                if (temp_s0 != NULL) {
                    M2C_FIELD(temp_s0, s32 *, 0x108) = 1;
                    M2C_FIELD(temp_s0, __repair_words2 *, 0x10C) = *(__repair_words2 *) ((s8 *) temp_s2 + 0x10C);
                    M2C_FIELD(temp_s0, s32 *, 0x10C) = (s32) M2C_FIELD(temp_s2, s32 *, 0x10C);
                    temp_v0_3 = M2C_FIELD(arg0, void **, 0x34);
                    if ((temp_v0_3 != NULL) && (M2C_FIELD(M2C_FIELD(temp_v0_3, void **, 0x10), u16 *, 2) & 0x20)) {
                        M2C_FIELD(temp_s0, s32 *, 0x10C) = 0x10;
                    }
                    actorUpdateTransform(temp_s0);
                    updateMirroredAndMoveActor(temp_v0_2, temp_s0);
                    temp_v0_4 = M2C_FIELD(arg0, void **, 0x34);

                } else {
                    func_8000AD60(temp_v0_2);
                }
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, u16 *, 0x4A) + Rand_Range(M2C_FIELD(arg0, s32 *, 0x50) - M2C_FIELD(arg0, s32 *, 0x4C)));
        }
    }
    if (func_8000E880(arg0) != 0) {
        func_8000AD60(arg0);
    }
}

/* Counts down an actor's respawn timer, respawning it with a random delay; during a hurt state it runs the player's hurt handler instead. */ void func_801C3664(void *arg0) {

    if ((playerHurtType == 2) && (((D_801921BC == 0x28) | (D_801921BC == 0x25)) != 0)) {

        func_8000AEF8();
        return;
    }
    func_80246DF0_inline(arg0);
}
