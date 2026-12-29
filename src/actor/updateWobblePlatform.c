#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to updateActorTargetShake (matched), with its names changed by decompdecomp */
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

s32 playSfxAt();
s32 freeActor();
s32 isActorOutOfBounds();
extern char wobbleOffsetTable[];

/* Per-frame update for a platform that wobbles when its track is triggered: plays a sound and steps through wobbleOffsetTable, then frees the platform once it is out of bounds. */ void updateWobblePlatform(void *platform) {
    s16 *offsetPtr;
    s32 step;
    void *track;

    track = M2C_FIELD(platform, void **, 0x38);
    if (track != NULL) {
        if (M2C_FIELD(platform, u16 *, 0x4A) == 0) {
            if (M2C_FIELD(track, s32 *, 0x60) != 0) {
                playSfxAt(0x43, 0, track + 0x14);
                M2C_FIELD(platform, s32 *, 0x4C) = 9;
                M2C_FIELD(platform, u16 *, 0x4A) = 1U;
            }
        } else {
            step = M2C_FIELD(platform, s32 *, 0x4C);
            step = step - 1;
            if (step < 0) {
                M2C_FIELD(platform, u16 *, 0x4A) = 0U;
            } else {
                offsetPtr = (step * 2) + wobbleOffsetTable;
                M2C_FIELD(track, s32 *, 0xA8) -= *offsetPtr;
                M2C_FIELD(track, s32 *, 0xAC) += *offsetPtr;
                M2C_FIELD(track, s32 *, 0xB0) -= *offsetPtr;
            }
            M2C_FIELD(platform, s32 *, 0x4C) = step;
        }
    }
    if (isActorOutOfBounds(platform) != 0) {
        freeActor(platform);
    }
}

