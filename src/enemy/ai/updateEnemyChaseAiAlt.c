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

/* Enemy chase/attack state machine: tracks the target along its path, plays hit sounds, and switches between chase, attack and retreat states. */ /* Enemy chase/attack state machine: tracks the target along its path, plays hit sounds, and switches between chase, attack and retreat states. */ void updateEnemyChaseAiAlt(void *enemy) {
    s32 animId;
    s32 seqState;
    s32 pathSize;
    s32 targetActor;
    s32 nodeDist;
    s32 nodeEnd;
    s32 inRangeFlag;
    s32 hitThisFrame;
    void *seqComp;
    void *pathEntry;

    targetActor = M2C_FIELD(enemy, s32 *, 0x38);
    if ((targetActor != 0) && ((seqComp = findComponentByTag(enemy, 0x400)) != NULL)) {
        animId = (s16)stepActorTrack(enemy);
        seqState = M2C_FIELD(seqComp, s16 *, 0x18);
        setActorMoveSpeed(enemy, targetActor, 0x24, 0x14);
        inRangeFlag = applyActorCommand(enemy, targetActor, animId);
        pathEntry = (M2C_FIELD(targetActor, s32 *, 0x110) * 4) + trackPathTable;
        pathSize = M2C_FIELD(pathEntry, s32 *, 4);
        nodeDist = M2C_FIELD(targetActor, s32 *, 0x10C);
        nodeEnd = M2C_FIELD((pathEntry + pathSize), s32 *, 8);
        if (isTouchingPlayer(targetActor, pathSize) != 0) {
            contactActor = targetActor;
            recordHitScore(enemy, 0x1006);
        }
        hitThisFrame = 0;
        if (checkActorHitBoxes(enemy) != 0) {
            if (M2C_FIELD(enemy, s16 *, 0x3E) > 0) {
                playSfxAt(0xF0, 0, (void *)((s8 *)targetActor + 0x14));
                hitThisFrame = 1;
            } else {
                playSfxAt(0xEE, 0, (void *)((s8 *)targetActor + 0x14));
                explodeActor(enemy, 1);
                return;
            }
        }
        if (M2C_FIELD(enemy, s16 *, 0x3E) <= 0) {
            playSfxAt(0xEE, 0, (void *)((s8 *)targetActor + 0x14));
            explodeActor(enemy, 1);
            return;
        }
        switch (M2C_FIELD(enemy, u16 *, 0x48)) {
        case 0:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 9U;
            } else {
                setSequenceIndex(seqComp, 0);
                M2C_FIELD(enemy, u16 *, 0x48) = 1U;
            }
            break;
        case 1:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 9U;
                break;
            }
            if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x80) {
                if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x800) {
                    setSequenceIndex(seqComp, 0xA);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xFU;
                } else {
                    M2C_FIELD(enemy, u16 *, 0x48) = 2U;
                }
            } else if (getPositionDistance((void *)((s8 *)targetActor + 0xC), playerAnchorNode) < 0x41A) {
                M2C_FIELD(enemy, u16 *, 0x48) = 2U;
            }
            break;
        case 2:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 0xAU;
            } else {
                setSequenceIndex(seqComp, 1);
                M2C_FIELD(enemy, u16 *, 0x48) = 3U;
            }
            break;
        case 3:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(enemy, u16 *, 0x48) = 0xAU;
                break;
            }
            if (inRangeFlag & 0xFF) {
                if (M2C_FIELD(targetActor, u8 *, 0x75) != 0) {
                    if (nodeDist < 0x401) {
                        setSequenceIndex(seqComp, 6);
                        M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
                        break;
                    }
                } else if ((nodeEnd - nodeDist) < 0x401) {
                    if (M2C_FIELD(enemy, u16 *, 0x4A) & 0x400) {
                        freeActorWithLinkedFlag(enemy);
                        return;
                    }
                    setSequenceIndex(seqComp, 6);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
                    break;
                }
                if (((M2C_FIELD(targetActor, u8 *, 0x75) != 0) && ((M2C_FIELD(enemy, u16 *, 0x4A) & 0x100) && (nodeDist > 0x600))) ||
                    ((M2C_FIELD(enemy, u16 *, 0x4A) & 0x200) && (getPositionDistance((void *)((s8 *)targetActor + 0xC), playerAnchorNode) < 0x320) && (isTargetBehindActor(enemy, cameraActor) != 0))) {
                    setSequenceIndex(seqComp, 0xA);
                    M2C_FIELD(enemy, u16 *, 0x48) = 0xFU;
                }
            }
            break;
        case 0xF:
            if (M2C_FIELD(targetActor, u8 *, 0x75) != 0) {
                if (nodeDist < 0x601) {
                    advanceSequence(seqComp);
                    M2C_FIELD(enemy, u16 *, 0x48) = 3U;
                }
            } else {
                if ((nodeEnd - nodeDist) < 0x601) {
                    advanceSequence(seqComp);
                    M2C_FIELD(enemy, u16 *, 0x48) = 3U;
                }
            }
            break;
        case 9:
            if (M2C_FIELD(enemy, u16 *, 0x4A) & 8) {
                applyActorCommand(enemy, targetActor, 0x107);
            }
            M2C_FIELD(enemy, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seqComp, 0x12);
            M2C_FIELD(enemy, u16 *, 0x48) = 0xCU;
            break;
        case 0xA:
            M2C_FIELD(enemy, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seqComp, 0x18);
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
