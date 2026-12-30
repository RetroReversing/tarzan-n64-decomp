#include "common.h"

/* identical to updateTrackChaserAi4 (matched), with its names changed by decompdecomp */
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

void deactivateEntryById(s32);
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

/* AI for an enemy that chases its target along a track: picks a sequence and speed each frame from its state, reacts to hits and contact with the player, and frees itself once it leaves bounds. Same body as updateTrackChaserAi. */ void updateTrackChaserAi2(void *self) {
    s32 moveDir;
    s32 seqStep;
    s32 trackLen;
    s32 target;
    s32 nodeDistance;
    s32 trackEnd;
    s32 targetInRange;
    s32 hitThisFrame;
    void *seqComp;
    void *trackNode;

    deactivateEntryById(0x1015);
    target = M2C_FIELD(self, s32 *, 0x38);
    if ((target != 0) && ((seqComp = findComponentByTag(self, 0x400)) != NULL)) {
        moveDir = (s16)stepActorTrack(self);
        seqStep = M2C_FIELD(seqComp, s16 *, 0x18);
        setActorMoveSpeed(self, target, 0x24, 0x14);
        targetInRange = applyActorCommand(self, target, moveDir);
        trackNode = (M2C_FIELD(target, s32 *, 0x110) * 4) + trackPathTable;
        trackLen = M2C_FIELD(trackNode, s32 *, 4);
        nodeDistance = M2C_FIELD(target, s32 *, 0x10C);
        trackEnd = M2C_FIELD((trackNode + trackLen), s32 *, 8);
        if (isTouchingPlayer(target, trackLen) != 0) {
            contactActor = target;
            recordHitScore(self, 0x1006);
        }
        hitThisFrame = 0;
        if (checkActorHitBoxes(self) != 0) {
            if (M2C_FIELD(self, s16 *, 0x3E) > 0) {
                playSfxAt(0xF0, 0, (void *)((s8 *)target + 0x14));
                hitThisFrame = 1;
            } else {
                playSfxAt(0xEE, 0, (void *)((s8 *)target + 0x14));
                explodeActor(self, 1);
                return;
            }
        }
        if (M2C_FIELD(self, s16 *, 0x3E) <= 0) {
            playSfxAt(0xEE, 0, (void *)((s8 *)target + 0x14));
            explodeActor(self, 1);
            return;
        }
        switch (M2C_FIELD(self, u16 *, 0x48)) {
        case 0:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(self, u16 *, 0x48) = 9U;
            } else {
                setSequenceIndex(seqComp, 0);
                M2C_FIELD(self, u16 *, 0x48) = 1U;
            }
            break;
        case 1:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(self, u16 *, 0x48) = 9U;
                break;
            }
            if (M2C_FIELD(self, u16 *, 0x4A) & 0x80) {
                if (M2C_FIELD(self, u16 *, 0x4A) & 0x800) {
                    setSequenceIndex(seqComp, 0xA);
                    M2C_FIELD(self, u16 *, 0x48) = 0xFU;
                } else {
                    M2C_FIELD(self, u16 *, 0x48) = 2U;
                }
            } else if (getPositionDistance((void *)((s8 *)target + 0xC), playerAnchorNode) < 0x41A) {
                M2C_FIELD(self, u16 *, 0x48) = 2U;
            }
            break;
        case 2:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(self, u16 *, 0x48) = 0xAU;
            } else {
                setSequenceIndex(seqComp, 1);
                M2C_FIELD(self, u16 *, 0x48) = 3U;
            }
            break;
        case 3:
            if (hitThisFrame & 0xFF) {
                M2C_FIELD(self, u16 *, 0x48) = 0xAU;
                break;
            }
            if (targetInRange & 0xFF) {
                if (M2C_FIELD(target, u8 *, 0x75) != 0) {
                    if (nodeDistance < 0x401) {
                        setSequenceIndex(seqComp, 6);
                        M2C_FIELD(self, u16 *, 0x48) = 0xCU;
                        break;
                    }
                } else if ((trackEnd - nodeDistance) < 0x401) {
                    if (M2C_FIELD(self, u16 *, 0x4A) & 0x400) {
                        freeActorWithLinkedFlag(self);
                        return;
                    }
                    setSequenceIndex(seqComp, 6);
                    M2C_FIELD(self, u16 *, 0x48) = 0xCU;
                    break;
                }
                if (((M2C_FIELD(target, u8 *, 0x75) != 0) && ((M2C_FIELD(self, u16 *, 0x4A) & 0x100) && (nodeDistance > 0x600))) ||
                    ((M2C_FIELD(self, u16 *, 0x4A) & 0x200) && (getPositionDistance((void *)((s8 *)target + 0xC), playerAnchorNode) < 0x320) && (isTargetBehindActor(self, cameraActor) != 0))) {
                    setSequenceIndex(seqComp, 0xA);
                    M2C_FIELD(self, u16 *, 0x48) = 0xFU;
                }
            }
            break;
        case 0xF:
            if (M2C_FIELD(target, u8 *, 0x75) != 0) {
                if (nodeDistance < 0x601) {
                    advanceSequence(seqComp);
                    M2C_FIELD(self, u16 *, 0x48) = 3U;
                }
            } else {
                if ((trackEnd - nodeDistance) < 0x601) {
                    advanceSequence(seqComp);
                    M2C_FIELD(self, u16 *, 0x48) = 3U;
                }
            }
            break;
        case 9:
            if (M2C_FIELD(self, u16 *, 0x4A) & 8) {
                applyActorCommand(self, target, 0x107);
            }
            M2C_FIELD(self, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seqComp, 0x12);
            M2C_FIELD(self, u16 *, 0x48) = 0xCU;
            break;
        case 0xA:
            M2C_FIELD(self, u16 *, 0x4A) &= 0xFFFC;
            setSequenceIndex(seqComp, 0x18);
            M2C_FIELD(self, u16 *, 0x48) = 0xEU;
            break;
        case 0xE:
            if (seqStep == 2) {
                M2C_FIELD(self, u16 *, 0x48) = 3U;
            }
            break;
        case 0xC:
            if (seqStep == 0) {
                M2C_FIELD(self, u16 *, 0x48) = 0U;
            }
            break;
        }
    }
    if (isActorOutOfBounds(self) != 0) {
        freeActor(self);
    }
}
