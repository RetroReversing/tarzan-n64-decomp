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

s32 freeActor();
s32 initTaggedComponent();
s32 stepActorTrack();
extern s32 assetBlockBase;
extern char trackComponentDesc[];

/* Sets up an actor's track owner (if it has one): points it at the asset block, attaches the track component, steps the track, and sets its state. Frees the actor afterwards if it was flagged at +0x44. */ void updateTrackedActorSetup(void *actor) {
    void *trackOwner;

    trackOwner = M2C_FIELD(actor, void **, 0x38);
    if (trackOwner != NULL) {
        M2C_FIELD(trackOwner, s32 *, 0x10) = (s32) (assetBlockBase + 0x57C);
        initTaggedComponent(actor, trackComponentDesc);
        stepActorTrack(actor);
        M2C_FIELD(actor, s16 *, 0x48) = 4;
        M2C_FIELD(trackOwner, s16 *, 0xA6) = 3;
        M2C_FIELD(trackOwner, s32 *, 0x6C) = -0x80;
        M2C_FIELD(trackOwner, u16 *, 0xE) |= 0x1421;
    }
    if (M2C_FIELD(actor, u16 *, 0x44) != 0) {
        freeActor(actor);
    }
}

