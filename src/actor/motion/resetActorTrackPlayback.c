#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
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

/* Resets the playback state of the actor's track and sets the actor's track length, falling back to 0x400 when the track reports none. */ void resetActorTrackPlayback(void *actor) {
    s32 trackLength;
    void *track;

    track = M2C_FIELD(actor, void **, 0x38);
    if (track != NULL) {
        M2C_FIELD(track, s32 *, 0x10) = 0;
        M2C_FIELD(track, s16 *, 0xC) = 0;
        M2C_FIELD(track, u16 *, 0xE) = (u16) (M2C_FIELD(track, u16 *, 0xE) & 0x7FFF);
        trackLength = M2C_FIELD(M2C_FIELD(M2C_FIELD(actor, void **, 0x34), void **, 0x10), s32 *, 4);
        M2C_FIELD(actor, s32 *, 0x4C) = trackLength;
        if (trackLength == 0) {
            M2C_FIELD(actor, s32 *, 0x4C) = 0x400;
        }
    }
}

