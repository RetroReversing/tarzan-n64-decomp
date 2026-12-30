#include "decompdecomp_sync_08b0940f744d65d9e994.h"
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

M2C_UNK freeActor(void *);                      /* extern */
s32 isOutsideTrackBounds(s32);                             /* extern */
extern u16 playerMode;
extern u16 *playerAnchorNode;

/* Frees the actor once it leaves the track bounds. Otherwise, while the player is in mode 0x40 and the anchor node value is in 0x499..0x4B0, stores that value minus 0x313 at transform+0xC. */ void updateTrackBoundActor(void *actor) {
    u16 anchorValue;
    void *transform;

    transform = M2C_FIELD(actor, void **, 0x38);
    if (isOutsideTrackBounds(transform + 0x14) != 0) {
        freeActor(actor);
        return;
    }
    if (playerMode == 0x40) {
        anchorValue = *playerAnchorNode;
        if ((u32) (anchorValue - 0x499) < 0x18U) {
            M2C_FIELD(transform, s16 *, 0xC) = (s16) (anchorValue - 0x313);
        }
    }
}

