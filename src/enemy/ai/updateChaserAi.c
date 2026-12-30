#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    s16 sin;
    s16 cos;
} SinEntry;

typedef struct {
    s32 pad[2];
    s32 x;
    s32 y;
    s32 z;
} PA;

typedef struct {
    s32 pad[3];
    s32 phase;
    s32 state;
    s32 armed;
    s32 angle;
    s32 triggered;
} Comp;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 angleDelta(s32, s32);
s32 arcTan2(s32, s32);
void *findComponentByTag(void *, s32);
s32 isWithinPairRange(void *, s32 *, void *, s32 *);
s16 stepActorTrack(void *);
void startInputAnimWithSfx(void);
extern u8 updateTrackRacer[];
extern SinEntry angleSinTable[];
extern PA *playerAnchorNode;
extern u8 *playerNode;

/* Chaser AI: sways the actor, turns it toward the player anchor, and runs its track state machine
 * (7 = walk the track, 8 = start the chase path, 9 = follow it). Fires the chase event once, when the
 * player is in range and the chaser is armed. */
void updateChaserAi(void *chaser) {
    s32 rangeBoxA[10];
    s32 rangeBoxB[10];
    s32 targetAngle;
    s32 dx;
    s32 dz;
    s32 dy;
    void *trackComp;
    Comp *comp;

    rangeBoxA[0] = 0xE6;
    rangeBoxB[0] = 0x20;
    trackComp = findComponentByTag(chaser, 0x400);
    comp = findComponentByTag(chaser, 0x10000000);
    if (comp != NULL) {
        M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s16 *, 0xA4) =
            ((s32)angleSinTable[comp->phase & 0xFFF].sin << 16) >> 19;
        comp->phase = (comp->phase + 0x40) & 0xFFF;
        dx = M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s32 *, 0x14) - playerAnchorNode->x;
        dy = M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s32 *, 0x18) - playerAnchorNode->y;
        dz = M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s32 *, 0x1C) - playerAnchorNode->z;
        targetAngle = (arcTan2(dx, dz) + 0x800) & 0xFFF;
        comp->angle = targetAngle;
        M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s16 *, 0xA2) +=
            angleDelta(M2C_FIELD(M2C_FIELD(chaser, void **, 0x38), s16 *, 0xA2), targetAngle) >> 3;
        if ((((dx * (dx >> 8)) + (dy * (dy >> 8)) + (dz * (dz >> 8))) < 0xE10) && (comp->armed != 0)) {
            comp->state = 8;
        }
        switch (comp->state) {
            case 7:
                stepActorTrack(chaser);
                break;
            case 8:
                comp->state = 9;
                M2C_FIELD(trackComp, s16 *, 0x16) = -1;
                M2C_FIELD(trackComp, void **, 0xC) = updateTrackRacer + 0x60;
                comp->armed = 0;
                stepActorTrack(chaser);
                break;
            case 9:
                if (stepActorTrack(chaser) == 1) {
                    M2C_FIELD(trackComp, s16 *, 0x16) = -1;
                    M2C_FIELD(trackComp, void **, 0xC) = updateTrackRacer + 0x20;
                }
                break;
        }
        if (isWithinPairRange(playerNode, rangeBoxA, M2C_FIELD(chaser, void **, 0x38), rangeBoxB) != 0 &&
            comp->triggered == 0) {
            comp->triggered = 1;
            startInputAnimWithSfx();
        }
    }
}

