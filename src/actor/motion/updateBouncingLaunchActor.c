#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void steerActorMotion(void *, s32);
s32 snapToFloor(void *);
void *playSfxAt(s32, void **, void *);
s32 isTouchingPlayer(void *);
void recordHitScore(void *, s32);
s32 isActorOutOfBounds(void *);
s32 freeActor(void *);

/* Runs a launch-and-bounce arc for an actor: rises with decreasing speed (state 8), falls with growing speed (state 9), and lands with a sound when it snaps to the floor. Hits the player on contact and frees the actor once it leaves bounds. */ void updateBouncingLaunchActor(void *actor) {
    void *motion;
    s32 verticalSpeed;

    motion = *(void **)((u8 *)actor + 0x38);
    if (motion != NULL) {
        steerActorMotion(actor, 0);
        verticalSpeed = *(s32 *)((u8 *)actor + 0x4C);
        switch (*(u16 *)((u8 *)actor + 0x48)) {
        case 1:
        case 2:
        case 3:
            *(s16 *)((u8 *)motion + 0xC) = 0x2002;
            *(s32 *)((u8 *)motion + 0x18) += *(s32 *)((u8 *)motion + 0x58);
            break;
        case 8:
            *(s16 *)((u8 *)motion + 0xC) = 0x2010;
            *(s32 *)((u8 *)motion + 0x18) -= verticalSpeed;
            verticalSpeed -= 10;
            if (verticalSpeed <= 0) {
                *(u16 *)((u8 *)actor + 0x48) = 9;
            }
            break;
        case 9:
            *(s16 *)((u8 *)motion + 0xC) = 0x2010;
            *(s32 *)((u8 *)motion + 0x18) += verticalSpeed;
            verticalSpeed += 10;
            if (verticalSpeed > 0x60) {
                verticalSpeed = 0x60;
            }
            if (snapToFloor(motion) != 0) {
                *(u16 *)((u8 *)actor + 0x48) = 2;
                playSfxAt(0x2A, NULL, (u8 *)motion + 0x14);
                *(s32 *)((u8 *)motion + 0x18) += *(s32 *)((u8 *)motion + 0x58);
            }
            break;
        }
        *(s32 *)((u8 *)actor + 0x4C) = verticalSpeed;
        if (isTouchingPlayer(motion) != 0) {
            recordHitScore(actor, 0x100A);
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

