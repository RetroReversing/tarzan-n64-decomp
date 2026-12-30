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

void *findComponentByTag();
s32 stepActorTrack();

/* When the actor's track step reports done, moves its track component to state 0x1D and sets the owner's cue to 0x1E3. */ void finishActorTrackState(void *arg0) {
    void *trackComp;
    void *trackOwner;

    trackOwner = M2C_FIELD(arg0, s32 **, 0x38);
    trackComp = findComponentByTag(arg0, (void *)0x10000001);
    findComponentByTag(arg0, 0x800);
    if ((M2C_FIELD(trackComp, s32 *, 0xC) != 0x1D) && ((stepActorTrack(arg0) << 0x10) != 0)) {
        M2C_FIELD(trackComp, s32 *, 0xC) = 0x1D;
        M2C_FIELD(trackOwner, s16 *, 0xC) = 0x1E3;
    }
}

