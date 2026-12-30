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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateTaggedActorAnim(s32);                         /* extern */
M2C_UNK func_8016DF24();                            /* extern */
M2C_UNK func_801701DC(M2C_UNK);                     /* extern */
M2C_UNK func_802334C0();                            /* extern */
extern s32 playerTaggedActor;

/* Plays the cooldown-gated sound, updates the tagged actor's anim when a target is set, then steps motion (no delta) and the player's animation script. */ void tickPlayerAnimation(void) {
    func_802334C0();
    if (playerTaggedActor != 0) {
        updateTaggedActorAnim(playerTaggedActor);
    }
    func_801701DC(0);
    func_8016DF24();
}

