#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to func_802FFD7C_code_802ED680 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to runPlayerFrameTasks in TARZAN (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK tryEnterAnchoredMode();                            /* extern */
M2C_UNK updateActorMotion(M2C_UNK);                     /* extern */
M2C_UNK advanceAnimScript();              /* extern */
M2C_UNK playSfxWithCooldown();              /* extern */

/* Per-frame player update: plays the hurt sound if needed, steps actor motion, tries anchored mode, then advances the anim script. */ void updatePlayerMotionFrame(void) {
    playSfxWithCooldown();
    updateActorMotion(1);
    tryEnterAnchoredMode();
    advanceAnimScript();
}

