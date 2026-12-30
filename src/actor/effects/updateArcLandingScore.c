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
s32 freeActorWithLinkedFlag();
s32 findComponentByTag();
s32 isActorOutOfBounds();
s32 startPadRumble();
s32 stepArcJump();
s32 recordHitScore();
extern void *playerNode;

/* Per-frame update for an actor that arcs toward a landing point. When it lands close to the player it scores a hit and frees itself; otherwise it is freed once it leaves the bounds. */ void updateArcLandingScore(void *actor) {
    s32 arcComp;
    s32 dz;
    s32 dx;
    void *landingObj;

    arcComp = findComponentByTag(actor, 0x10000000);
    if (arcComp != 0) {
        if (stepArcJump(arcComp + 0x18, arcComp + 0xC, arcComp + 0x24, M2C_FIELD(actor, void **, 0x38) + 0x14) == 0) {
            landingObj = M2C_FIELD(actor, void **, 0x38);
            dx = M2C_FIELD(playerNode, s32 *, 0x14) - M2C_FIELD(landingObj, s32 *, 0x14);
            dz = M2C_FIELD(playerNode, s32 *, 0x1C) - M2C_FIELD(landingObj, s32 *, 0x1C);
            if (((dx * dx) + (dz * dz)) <= 0x9C3F) {
                recordHitScore(actor, 0x2003);
                startPadRumble(0, 8, 8);
                goto block_4;
            }
            goto block_5;
        }
block_4:
        freeActorWithLinkedFlag(actor);
        return;
    }
block_5:
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

