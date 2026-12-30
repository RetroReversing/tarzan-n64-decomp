#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 Rand_Range(u32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void steerActorMotion(char *, s32);
s16 stepActorTrack(void *);
s32 isTouchingPlayer(void *);
s32 getSignedPlayerDistance(void *);
void recordHitScore(s8 *, s32);
extern void *contactActor;

/* Runs one contact step for an actor: steers its motion while it has steer input, records a hit when its target touches the player (mirroring the target when it faces the other way), advances its track, and frees it once it is out of bounds. */
void updateActorTargetContact(s8 *actor) {
    s16 trackStep;
    s32 dist;
    u16 steerInput;
    u8 mirror;
    s8 *target;

    target = *(s8 **)(actor + 0x38);
    if (target != NULL) {
        steerInput = *(u16 *)(actor + 0x48);
        if (steerInput != 0) {
            steerActorMotion(actor, (s32) steerInput);
        }
        if (isTouchingPlayer(target) != 0) {
            recordHitScore(actor, 0x1006);
            contactActor = target;
            dist = getSignedPlayerDistance(target + 0x14);
            mirror = *(u8 *)(target + 0x75);
            if (mirror != 0) {
                dist = ~dist + 1;
            }
            if (dist < 0) {
                *(u8 *)(target + 0x75) = (u8) ~mirror;
            }
        }
        trackStep = stepActorTrack(actor);
        if (trackStep != 4) {
            if (trackStep == 5) {
                *(u16 *)(actor + 0x48) = (u16) (Rand_Range(0x20U) + 0x20);
            }
        } else {
            *(u16 *)(actor + 0x48) = 0U;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
