#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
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
/* Plays the despawn sound for an actor's sound owner, then clears the actor's state word at +0xE. */
void playActorDespawnSfx(void *actor) {
    void *state;

    state = M2C_FIELD(actor, void **, 0x38);
    playSfxAt(0x279, state + 0x104, state + 0x14);
    M2C_FIELD(state, s16 *, 0xE) = 0;
}
