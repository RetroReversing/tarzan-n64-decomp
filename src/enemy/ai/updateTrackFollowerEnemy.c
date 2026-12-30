#include "common_code_801C0380_0ECC0C.h"

u32 Rand_Range(u32);
void freeActorWithLinkedFlag(void *);
void * findComponentByTag(void *, s32);
void explodeActor(void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 getSignedPlayerDistance(void *);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
s32 setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s16);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32);
extern s32 trackPathTable;
extern s32 contactActor;

typedef struct {
    char pad0[0x38];
    s32 linkedTrack;
    char pad3C[0x2];
    s16 health;
    char pad40[0x8];
    u16 state;
    u16 flags;
    s32 stateTimer;
} TrackFollowerEnemy;

typedef struct {
    char pad0[0x18];
    s16 finished;
} TrackSequence;

typedef struct {
    char pad0[0x75];
    u8 facingLeft;
    char pad76[0x96];
    s32 pathProgress;
    s32 pathIndex;
} TrackRecord;

typedef struct {
    char pad0[0x4];
    s32 offset;
} PathEntry;

/* Per-frame AI for an enemy that follows its path track: watches the player, switches between idle, alert, attack and recover states, and frees itself when out of bounds or out of health. */
void updateTrackFollowerEnemy(void *enemy) {
    s32 command;
    s32 sequenceDone;
    s32 track;
    s32 pathProgress;
    s32 pathTarget;
    s32 newTimer;
    s32 signedDist;
    u16 state;
    u8 facingLeft;
    void *playerPos;
    void *sequence;
    void *pathEntry;

    track = (((TrackFollowerEnemy *) enemy)->linkedTrack);
    if ((track != 0) && (sequence = findComponentByTag(enemy, 0x400), (sequence != NULL))) {
        command = stepActorTrack(enemy);
        sequenceDone = (((TrackSequence *) sequence)->finished);
        setActorMoveSpeed(enemy, track, 0x28, 0x1E);
        applyActorCommand(enemy, track, command);
        pathEntry = ((((TrackRecord *) track)->pathIndex) * 4) + trackPathTable;
        pathProgress = (((TrackRecord *) track)->pathProgress);
        pathTarget = *(s32 *)((s8 *)(pathEntry + (((PathEntry *) pathEntry)->offset)) + 8);
        if (isTouchingPlayer(track) != 0) {
            recordHitScore(enemy, 7);
            contactActor = track;
            if ((((TrackFollowerEnemy *) enemy)->state) != 1) {
                (((TrackFollowerEnemy *) enemy)->state) = 0U;
                (((TrackFollowerEnemy *) enemy)->flags) = (u16) ((((TrackFollowerEnemy *) enemy)->flags) & 0xFFFC);
            }
        }
        if (checkActorHitBoxes(enemy) != 0) {
            playSfxAt(0xB1, 0, (void *)(track + 0x14));
            if ((((TrackFollowerEnemy *) enemy)->flags) & 8) {
                applyActorCommand(enemy, track, 0x107);
            }
            (((TrackFollowerEnemy *) enemy)->state) = 6U;
        }
        if ((((TrackFollowerEnemy *) enemy)->health) <= 0) {
            explodeActor(enemy, 1);
            return;
        }
        state = (((TrackFollowerEnemy *) enemy)->state);
        switch (state) {
        case 0:
            setSequenceIndex(sequence, 0);
            (((TrackFollowerEnemy *) enemy)->state) = 1U;
            (((TrackFollowerEnemy *) enemy)->stateTimer) = (s32) (Rand_Range(0x14U) + 0xF);
            break;
        case 1:
            newTimer = (((TrackFollowerEnemy *) enemy)->stateTimer) - 1;
            (((TrackFollowerEnemy *) enemy)->stateTimer) = newTimer;
            if ((newTimer < 0) || ((((TrackFollowerEnemy *) enemy)->flags) & 0x200)) {
                playerPos = (void *)(track + 0x14);
                playSfxAt(0xB2, 0, playerPos);
                signedDist = getSignedPlayerDistance(playerPos);
                facingLeft = (((TrackRecord *) track)->facingLeft);
                if (facingLeft != 0) {
                    signedDist = ~signedDist + 1;
                }
                if ((u32) (signedDist - 1) < 0x1F3U) {
                    if (facingLeft != 0) {
                        if ((pathTarget - pathProgress) < 0x259) {
                            (((TrackFollowerEnemy *) enemy)->state) = 0U;
                        } else {
                            goto block_26;
                        }
                    } else if (pathProgress >= 0x259) {
block_26:
                        setSequenceIndex(sequence, 7);
                        (((TrackFollowerEnemy *) enemy)->state) = 7U;
                    } else {
                        (((TrackFollowerEnemy *) enemy)->state) = 0U;
                    }
                } else {
                    (((TrackFollowerEnemy *) enemy)->state) = 2U;
                }
            }
            break;
        case 2:
            setSequenceIndex(sequence, 1);
            (((TrackFollowerEnemy *) enemy)->state) = 3U;
            (((TrackFollowerEnemy *) enemy)->stateTimer) = (s32) (Rand_Range(0xAU) + 5);
            break;
        case 3:
            if ((((TrackRecord *) track)->facingLeft) != 0) {
                if (pathProgress < 0x227) {
                    (((TrackFollowerEnemy *) enemy)->state) = 7U;
                    setSequenceIndex(sequence, 6);
                }
            } else if ((pathTarget - pathProgress) < 0x227) {
                if ((((TrackFollowerEnemy *) enemy)->flags) & 0x200) {
                    freeActorWithLinkedFlag(enemy);
                    return;
                }
                (((TrackFollowerEnemy *) enemy)->state) = 7U;
                setSequenceIndex(sequence, 6);
            }
            break;
        case 6:
            (((TrackFollowerEnemy *) enemy)->flags) = (u16) ((((TrackFollowerEnemy *) enemy)->flags) & 0xFFFC);
            setSequenceIndex(sequence, 0xA);
            (((TrackFollowerEnemy *) enemy)->state) = 8U;
            break;
        case 7:
            if (sequenceDone == 0) {
                (((TrackFollowerEnemy *) enemy)->state) = 0U;
            }
            break;
        case 8:
            if (sequenceDone == 0) {
                (((TrackFollowerEnemy *) enemy)->state) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
