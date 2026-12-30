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

extern s32 actorPool;
extern u16 actorPoolEnd;
extern u16 actorPoolStart;
extern M2C_UNK objectUpdateCtx;

/* Sets the object update context to in-progress, then calls the callback at +0x30 of every active actor in the pool (flag 1, with bit 2 set at +0x28) between actorPoolStart and actorPoolEnd. */ void runPooledActorCallbacks(void) {
    s32 actorOffset;
    s32 poolIndex;
    void *actor;

    poolIndex = actorPoolStart;
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 2;
    if ((s32) poolIndex < (s32) actorPoolEnd) {
        actorOffset = poolIndex * 0x54;
        do {
            actor = actorPool + actorOffset;
            if ((M2C_FIELD(actor, s32 *, 0) & 1) && (M2C_FIELD(actor, s32 *, 0x28) & 2)) {
                M2C_FIELD(actor, M2C_UNK (**)(void *), 0x30)(actor);
            }
            poolIndex += 1;
            actorOffset += 0x54;
        } while ((s32) poolIndex < (s32) actorPoolEnd);
    }
    M2C_FIELD(&objectUpdateCtx, s32 *, 4) = 0;
}


