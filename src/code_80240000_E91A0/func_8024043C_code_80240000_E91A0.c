#include "common.h"

/* identical to updateEnemyChaseAi (matched), with its names changed by decompdecomp */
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

void freeActorWithLinkedFlag(void *);
void explodeActor(void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 playSfxAt(s32, s32, void *);
s32 freeActor(void *);
void *findComponentByTag(void *, s32);
s32 isActorOutOfBounds(void *);
s32 advanceSequence(void *);
s32 setSequenceIndex(void *, s32);
s32 stepActorTrack(void *);
s32 checkActorHitBoxes(void *);
s32 applyActorCommand(void *, s32, s32);
s32 getPositionDistance(void *, s32);
s32 isTargetBehindActor(void *, s32);
s32 recordHitScore(void *, s32);
s32 isTouchingPlayer(s32, s32);
extern s32 trackPathTable;
extern s32 playerAnchorNode;
extern s32 cameraActor;
extern s32 contactActor;

/* Enemy chase/attack state machine: tracks the target along its path, plays hit sounds, and switches between chase, attack and retreat states. */ void func_8024043C_code_80240000_E91A0(void *enemy) {
    s32 dir;
    s32 seqState;
    s32 trackSize;
    s32 target;
    s32 nodeDist;
    s32 nodeEnd;
    s32 inRange;
    s32 wasHit;
    void *seq;
    void *track;

    target = M2C_FIELD(enemy, s32 *, 0x38);
    if ((target != 0) && ((seq = findComponentByTag(enemy, 0x400)) != NULL)) {
        dir = (s16)stepActorTrack(enemy);
        seqState = M2C_FIELD(seq, s16 *, 0x18);
        setActorMoveSpeed(enemy, target, 0x24, 0x14);
        inRange = applyActorCommand(enemy, target, dir);
        track = (M2C_FIELD(target, s32 *, 0x110) * 4) + trackPathTable;
        trackSize = M2C_FIELD(track, s32 *, 4);
        nodeDist = M2C_FIELD(target, s32 *, 0x10C);
        nodeEnd = M2C_FIELD((track + trackSize), s32 *, 8);
        if (isTouchingPlayer(target, trackSize) != 0) {
            contactActor = target;
            recordHitScore(enemy, 0x1006);
        }
        wasHit = 0;
        if (checkActorHitBoxes(enemy) != 0) {
            if (M2C_FIELD(enemy, s16 *, 0x3E) > 0) {
                playSfxAt(0xF0, 0, (void *)((s8 *)target + 0x14));
                wasHit = 1;
            } else {
                playSfxAt(0xEE, 0, (void *)((s8 *)target + 0x14));
                explodeActor(enemy, 1);
                return;
            }
        }
        if (M2C_FIELD(enemy, s16 *, 0x3E) <= 0) {
            playSfxAt(0xEE, 0, (void *)((s8 *)target + 0x14));
            explodeActor(enemy, 1);
            return;
        }
        switch (M2C_FIELD(enemy, u16 *, 0x48)) {
        case 0:
            if (wasHit & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 9U;
            } else {
                setSequenceIndex(seq, 0);
                M2C_FIELD(enemy, u16 *, 0x48) = 1U;
            }
            break;
        case 1:
            if (wasHit & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 9U;
                break;
            }
            if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x80) {
                if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x800) {
                    setSequenceIndex(seq, 0xA);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xFU;
                } else {
                    M2C_FIELD(enemy, u16 *, 0x48) = 2U;
                }
            } else if (getPositionDistance((void *)((s8 *)target + 0xC), playerAnchorNode) < 0x41A) {
                M2C_FIELD(enemy, u16 *, 0x48) = 2U;
            }
            break;
        case 2:
            if (wasHit & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 0xAU;
            } else {
                setSequenceIndex(seq, 1);
                M2C_FIELD(enemy, u16 *, 0x48) = 3U;
            }
            break;
        case 3:
            if (wasHit & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 0xAU;
                break;
            }
            if (inRange & 0xFF) {
                if (M2C_FIELD(target, u8 *, 0x75) != 0) {
                    if (nodeDist < 0x401) {
                        setSequenceIndex(seq, 6);
                        M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
                        break;
                    }
                } else if ((nodeEnd - nodeDist) < 0x401) {
                    if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x400) {
                        freeActorWithLinkedFlag(enemy);
                        return;
                    }
                    setSequenceIndex(seq, 6);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
                    break;
                }
                if (((M2C_FIELD(target, u8 *, 0x75) != 0) && ((M2C_FIELD(enemy, u16 *, 0x4A) & 0x100) && (nodeDist > 0x600))) ||
                    ((M2C_FIELD(enemy, u16 *, 0x4A) & 0x200) && (getPositionDistance((void *)((s8 *)target + 0xC), playerAnchorNode) < 0x320) && (isTargetBehindActor(enemy, cameraActor) != 0))) {
                    setSequenceIndex(seq, 0xA);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xFU;
                }
            }
            break;
        case 0xF:
            if (M2C_FIELD(target, u8 *, 0x75) != 0) {
                if (nodeDist < 0x601) {
                    advanceSequence(seq);
                    M2C_FIELD(enemy, u16 *, 0x48) = 3U;
                }
            } else {
                if ((nodeEnd - nodeDist) < 0x601) {
                    advanceSequence(seq);
                    M2C_FIELD(enemy, u16 *, 0x48) = 3U;
                }
            }
            break;
        case 9:
            if (M2C_FIELD(enemy, u16 *, 0x4A) & 8) {
                applyActorCommand(enemy, target, 0x107);
            }
            M2C_FIELD(enemy, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seq, 0x12);
            M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
            break;
        case 0xA:
            M2C_FIELD(enemy, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seq, 0x18);
            M2C_FIELD(enemy, u16 *, 0x48) = 0xEU;
            break;
        case 0xE:
            if (seqState == 2) {
                M2C_FIELD(enemy, u16 *, 0x48) = 3U;
            }
            break;
        case 0xC:
            if (seqState == 0) {
                M2C_FIELD(enemy, u16 *, 0x48) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(enemy) != 0) {
        freeActor(enemy);
    }
}
