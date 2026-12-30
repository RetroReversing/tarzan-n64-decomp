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

u32 Rand_Range(u32); /* matched callee */
void * findComponentByTag(void *, s32); /* matched callee */
s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void setSequenceIndex(void *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
void func_801EA780(void *arg0) {
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        temp_v0 = findComponentByTag(arg0, 0x400);
        if ((temp_v0 != NULL) && (stepActorTrack(arg0) == 8)) {
            if (M2C_FIELD(arg0, u16 *, 0x48) != 0) {
                if (Rand_Range(8U) == 0) {
                    setSequenceIndex(temp_v0, 6);
                    M2C_FIELD(arg0, u16 *, 0x48) = 0U;
                }
            } else if (Rand_Range(6U) == 0) {
                setSequenceIndex(temp_v0, 4);
                M2C_FIELD(arg0, u16 *, 0x48) = 1U;
            }
        }
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

