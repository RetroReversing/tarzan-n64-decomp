#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void freeActorWithLinkedFlag(void *);
s16 stepActorTrack(void *);
void explodeActor(void *, s32);
s32 checkActorHitBoxes(void *);
s32 getAnchorDeltaSquared(void *);
s32 setActorTrack(s32, s32);
s32 isActorWithinCameraArc(void *, s32);
void recordHitScore(s32, s32);
void advanceMovingActor(s32, void *, s32);
s32 getTrackDistanceFromPlayer(void *);
s32 isActorOutOfBounds(void *);
void *playSfxAt(s32, void **, void *);
extern u16 playerStatusFlags;
extern void *playerAnchorNode;
extern void *playerEventSource;
extern u16 playerMode;

/* Per-frame AI for an enemy that idles, alerts when the player comes within range, chases, and retreats; it frees itself when the player is far behind or the actor leaves bounds. */ void updateAlertChaseEnemy(void *arg0) {
    void *targetActor;
    s32 playerDist;
    s32 deltaZ;

    targetActor = M2C_FIELD(arg0, void **, 0x38);
    playerDist = getTrackDistanceFromPlayer(targetActor);
    deltaZ = M2C_FIELD(playerAnchorNode, s32 *, 0xC) - M2C_FIELD(targetActor, s32 *, 0x18);
    if ((deltaZ < -0x680) && (playerDist > 0x1380)) {
        freeActorWithLinkedFlag(arg0);
        return;
    }

    if (isActorWithinCameraArc(targetActor, 0x320) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0xE) &= 0x7FFF;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0xE) |= 0x8000;
        if (checkActorHitBoxes(arg0) != 0) {
            playSfxAt(0xFE, NULL, (u8 *)targetActor + 0x14);
            explodeActor(arg0, 1);
            return;
        }
        if (!(playerStatusFlags & 0x8000) && !(M2C_FIELD(playerEventSource, s32 *, 0x14) & 0x800) && (playerMode != 0x31) && (getAnchorDeltaSquared(arg0) <= 0x15F8F)) {
            recordHitScore((s32)arg0, 5);
        }
    }

    switch (M2C_FIELD(arg0, u16 *, 0x48)) {
        case 0x15:
        case 0x2D:
            if (deltaZ < -0x680) {
                advanceMovingActor((s32)arg0, targetActor, 0x18);
            } else {
                advanceMovingActor((s32)arg0, targetActor, 0xC);
            }
            break;
        case 0x2C:
        case 0x2E:
            advanceMovingActor((s32)arg0, targetActor, 0x32);
            break;
    }

    if (stepActorTrack(arg0) != 0) {
        switch (M2C_FIELD(arg0, u16 *, 0x48)) {
            case 0x15:
                if (playerDist > 100 && playerDist < 2000) {
                    playSfxAt(0xFE, NULL, (u8 *)targetActor + 0x14);
                    M2C_FIELD(arg0, u16 *, 0x48) = 0x2C;
                    setActorTrack((s32)arg0, 2);
                }
                break;
            case 0x2C:
                M2C_FIELD(arg0, u16 *, 0x48) = 0x2E;
                setActorTrack((s32)arg0, 3);
                stepActorTrack(arg0);
                break;
            case 0x2E:
                if (playerDist < 100 || playerDist > 2000) {
                    playSfxAt(0xFF, NULL, (u8 *)targetActor + 0x14);
                    M2C_FIELD(arg0, u16 *, 0x48) = 0x2D;
                    setActorTrack((s32)arg0, 4);
                }
                break;
            case 0x2D:
                M2C_FIELD(arg0, u16 *, 0x48) = 0x15;
                setActorTrack((s32)arg0, 1);
                stepActorTrack(arg0);
                break;
        }
    }

    if (isActorOutOfBounds(arg0) != 0) {
        freeActorWithLinkedFlag(arg0);
    }
}

