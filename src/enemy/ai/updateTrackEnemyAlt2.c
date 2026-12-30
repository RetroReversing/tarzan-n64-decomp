#include "common_code_80240008.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(u32);
s32 checkActorHitBoxes(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
void updateMirroredComponent(void *, s32);
void steerActorMotion(char *, s32);
void explodeActor(void *, s32);
s32 applyActorCommand(void *, void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
void deactivateEntryById(s32);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);
extern s32 trackPathTable;
extern s32 contactActor;

/* Third copy of the path-following enemy AI (see updateTrackEnemyCopy): tracks the player, cycles idle, alert, attack and recover states, and frees itself when out of bounds or health. */
void updateTrackEnemyAlt2(s8 *enemy) {
    s32 command;
    s32 seqStatus;
    s32 track;
    s32 pathProgress;
    s32 applyResult;
    s32 pathTarget;
    s32 newTimer;
    s32 remainingTimer;
    s32 atPathEnd;
    u16 state;
    void *sequence;
    void *pathEntry;

    deactivateEntryById(0x1016);
    track = M2C_FIELD(enemy, s32 *, 0x38);
    if (track != 0) {
        sequence = findComponentByTag(enemy, 0x400);
        if (sequence != NULL) {
            command = stepActorTrack(enemy);
            seqStatus = M2C_FIELD(sequence, s16 *, 0x18);
            setActorMoveSpeed(enemy, track, 0x24, 0x14);
            applyResult = applyActorCommand(enemy, (void *) track, command);
            pathEntry = (M2C_FIELD(track, s32 *, 0x110) * 4) + trackPathTable;
            pathTarget = M2C_FIELD(((unsigned char *)(pathEntry) + M2C_FIELD(pathEntry, s32 *, 4)), s32 *, 8);
            pathProgress = M2C_FIELD(track, s32 *, 0x10C);
            if (isTouchingPlayer((void *) track) != 0) {
                contactActor = track;
                recordHitScore((s32) enemy, 0x2006);
            }
            if (checkActorHitBoxes(enemy) != 0) {
                if (M2C_FIELD(enemy, s16 *, 0x3E) > 0) {
                    playSfxAt(0xF0, NULL, track + 0x14);
                }
                if (M2C_FIELD(enemy, u16 *, 0x4A) & 8) {
                    applyActorCommand(enemy, (void *) track, 0x107);
                }
            }
            if (M2C_FIELD(enemy, s16 *, 0x3E) <= 0) {
                playSfxAt(0xEE, NULL, track + 0x14);
                M2C_FIELD(track, s32 *, 0x18) = (s32) (M2C_FIELD(track, s32 *, 0x18) + 0x100);
                explodeActor(enemy, 1);
                return;
            }
            switch (command) {
            case 0x10C:
                steerActorMotion(enemy, 0x12C);
                break;
            case 0x10D:
                updateMirroredComponent(enemy, -0xC0);
                break;
            }
            state = M2C_FIELD(enemy, u16 *, 0x48);
            switch (state) {
            case 0:
                if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x80) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 6;
                } else {
                    setSequenceIndex(sequence, 0);
                    M2C_FIELD(enemy, u16 *, 0x48) = 1U;
                    M2C_FIELD(enemy, s32 *, 0x4C) = (s32) (Rand_Range(0x1EU) + 0x1E);
                }
                break;
            case 1:
                newTimer = M2C_FIELD(enemy, s32 *, 0x4C) - 1;
                M2C_FIELD(enemy, s32 *, 0x4C) = newTimer;
                if (newTimer <= 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 6;
                }
                break;
            case 6:
                setSequenceIndex(sequence, 1);
                M2C_FIELD(enemy, u16 *, 0x48) = 7U;
                M2C_FIELD(enemy, s32 *, 0x4C) = (s32) (Rand_Range(6U) + 6);
                break;
            case 7:
                if ((((applyResult & 0xFF) != 0) | (command == 0x110)) != 0) {
                    atPathEnd = M2C_FIELD(track, u8 *, 0x75) ? (pathProgress < 0x320) : ((pathTarget - pathProgress) < 0x320);
                    if (atPathEnd != 0) {
                        M2C_FIELD(enemy, u16 *, 0x48) = 0xBU;
                        setSequenceIndex(sequence, 9);
                    } else if (!(M2C_FIELD(enemy, u16 *, 0x4A) & 0x80)) {
                        remainingTimer = M2C_FIELD(enemy, s32 *, 0x4C) - 1;
                        M2C_FIELD(enemy, s32 *, 0x4C) = remainingTimer;
                        if (remainingTimer <= 0) {
                            if (command == 0x110) {
                                setSequenceIndex(sequence, 6);
                                M2C_FIELD(enemy, u16 *, 0x48) = 0xD;
                            } else {
                                setSequenceIndex(sequence, 3);
                                M2C_FIELD(enemy, u16 *, 0x48) = 0xD;
                            }
                        }
                    }
                }
                break;
            case 13:
                if (seqStatus == 0) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 0U;
                }
                break;
            case 11:
                if (seqStatus == 2) {
                    M2C_FIELD(enemy, u16 *, 0x48) = 7;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
