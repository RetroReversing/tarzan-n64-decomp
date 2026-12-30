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

s32 freeActor(void *); /* matched callee */
s32 isActorOutOfBounds(void *); /* matched callee */
void steerActorMotion(char *, s32); /* matched callee */
s16 stepActorTrack(void *); /* matched callee */
/* Steps an actor along its track, flips its direction flags when stepping reports code 7, steers its motion, and frees it once it leaves the play area. */ void updateActorOnTrack(s8 *actor) {
    void *track;

    track = M2C_FIELD(actor, M2C_UNK **, 0x38);
    if (track != NULL) {
        if (stepActorTrack(actor) == 7) {
            M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
            M2C_FIELD(track, u16 *, 0xA2) = (u16) (M2C_FIELD(track, u16 *, 0xA2) ^ 0x800);
        }
        steerActorMotion(actor, 0);
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

