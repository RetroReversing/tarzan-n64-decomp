#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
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

void * playSfxAt(s32, void **, void *); /* matched callee */
extern s32 frameCounter;
extern s32 inputSlotMask;
extern s32 inputSlotRaw;

/* Advances a button sequence by one press. The sequence holds a timeout at +4, the current step at +8, the start frame at +0xC and a required button mask per step from +0x10. A wrong press resets it; finishing the last step within the timeout plays sound 0xA1 and calls the callback at +0. */ void advanceButtonSequence(void *sequence) {
    s32 requiredMask;
    s32 step;
    s32 nextStep;
    s32 pressedMask;

    step = M2C_FIELD(sequence, s32 *, 8);
    requiredMask = M2C_FIELD(((unsigned char *)(sequence) + (step * 4)), s32 *, 0x10);
    if ((requiredMask != 0) && (pressedMask = inputSlotRaw & inputSlotMask, ((pressedMask & 0xFFFF) != 0))) {
        if ((pressedMask & requiredMask) == requiredMask) {
            if (step == 0) {
                M2C_FIELD(sequence, s32 *, 0xC) = (s32) frameCounter;
            }
            nextStep = M2C_FIELD(sequence, s32 *, 8) + 1;
            M2C_FIELD(sequence, s32 *, 8) = nextStep;
            if (M2C_FIELD(((unsigned char *)(sequence) + (nextStep * 4)), s32 *, 0x10) == 0) {
                if ((u32) M2C_FIELD(sequence, u32 *, 4) < (u32) (frameCounter - M2C_FIELD(sequence, s32 *, 0xC))) {
                    M2C_FIELD(sequence, s32 *, 8) = 0;
                    return;
                }
                playSfxAt(0xA1, NULL, NULL);
                M2C_FIELD(sequence, M2C_UNK (**)(), 0)();
            }
        } else {
            M2C_FIELD(sequence, s32 *, 8) = 0;
        }
    }
}


