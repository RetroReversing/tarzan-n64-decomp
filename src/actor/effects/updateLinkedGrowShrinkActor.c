#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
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

void * findComponentByTag(void *, s32); /* matched callee */
void freeActorWithLinkedFlag(void *); /* matched callee */
/* Two-phase effect on the linked component: phase 0 counts its timer down while growing its scales, phase 1 shrinks them and frees the actor when the timer reaches zero. Scales are clamped at 0x4000. */ void updateLinkedGrowShrinkActor(void *actor) {
    void *temp_a0;
    void *tagged;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;

    tagged = findComponentByTag(actor, 0x10000000);
    if ((tagged != NULL) && (M2C_FIELD(tagged, s32 *, 0xC) == 0)) {
        if (M2C_FIELD(actor, u16 *, 0x48) == 0) {
            M2C_FIELD(tagged, s32 *, 0x10) = (s32) (M2C_FIELD(tagged, s32 *, 0x10) + 0x80);
            temp_v1 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1, s32 *, 0x30) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x30) - 0x80);
            temp_v1_2 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_2, s32 *, 0x30) != 0) {
                M2C_FIELD(temp_v1_2, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0xA8) + 0x100);
                temp_v1_3 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                M2C_FIELD(temp_v1_3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_v1_3, s32 *, 0xB0) + 0x100);
                temp_v1_4 = M2C_FIELD(actor, M2C_UNK **, 0x38);
                if (M2C_FIELD(temp_v1_4, s32 *, 0xA8) >= 0x4001) {
                    M2C_FIELD(temp_v1_4, s32 *, 0xA8) = 0x4000;
                }
                if (M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB0) >= 0x4001) {
                    M2C_FIELD(M2C_FIELD(actor, M2C_UNK **, 0x38), s32 *, 0xB0) = 0x4000;
                }
                goto block_8;
            }
            goto block_10;
        }
block_8:
        if (M2C_FIELD(actor, u16 *, 0x48) == 1) {
            M2C_FIELD(tagged, s32 *, 0x10) = (s32) (M2C_FIELD(tagged, s32 *, 0x10) + 0x40);
            temp_v1_5 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_5, s32 *, 0x30) = (s32) (M2C_FIELD(temp_v1_5, s32 *, 0x30) - 0x40);
            temp_v1_6 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_6, s32 *, 0x30) == 0) {
block_10:
                freeActorWithLinkedFlag(actor);
                return;
            }
            M2C_FIELD(temp_v1_6, s32 *, 0xA8) = (s32) (M2C_FIELD(temp_v1_6, s32 *, 0xA8) + 0x80);
            temp_v1_7 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            M2C_FIELD(temp_v1_7, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_v1_7, s32 *, 0xB0) + 0x80);
            temp_v1_8 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_v1_8, s32 *, 0xA8) >= 0x4001) {
                M2C_FIELD(temp_v1_8, s32 *, 0xA8) = 0x4000;
            }
            temp_a0 = M2C_FIELD(actor, M2C_UNK **, 0x38);
            if (M2C_FIELD(temp_a0, s32 *, 0xB0) >= 0x4001) {
                M2C_FIELD(temp_a0, s32 *, 0xB0) = 0x4000;
            }
        }
    }
}

