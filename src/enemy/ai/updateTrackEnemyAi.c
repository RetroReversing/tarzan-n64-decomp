#include "common_code_80240000_D1E20.h"

typedef struct {
    s16 c;
    s16 s;
} Trig;

u32 Rand_Range(u32);
void advanceSequence(void *);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s16 stepActorTrack(void *);
s32 applyActorCommand(void *, void *, s32);
void setActorMoveSpeed(void *, s32, s32, s32);
s32 getPositionDistance(void *, void *);
u32 isTargetBehindActor(void *, void *);
void recordHitScore(s32, s32);
s32 isActorOutOfBounds(void *);
s32 isTouchingPlayer(void *);
void *playSfxAt(s32, void **, void *);
void setSequenceIndex(void *, s32);

extern s32 trackPathTable;
extern void *playerAnchorNode;
extern void *cameraActor;
extern u16 playerInvulnTimer;
extern Trig angleCosTable[];

/* Per-frame AI for a track-following enemy: sways its body, runs its sequence state machine, and frees it when it is out of bounds. */
void updateTrackEnemyAi(u8 *actor) {
    u8 *body;
    u8 *seqNode;
    s32 trackStep;
    s32 cmdResult;
    s32 trackPos;
    s32 trackLen;
    s32 animTimer;
    s32 clampedOffset;
    s32 swayMag;
    Trig *trigB;
    s32 angle;
    s32 atEnd;
    u32 roll;
    Trig *trigA;

    body = *(u8 **)(actor + 0x38);
    if (body != NULL) {
        swayMag = (*(s32 *)(actor + 0x50) == 0);
        *(s32 *)(actor + 0x4C) += swayMag;
        if (*(s32 *)(actor + 0x4C) >= 0x12) {
            *(s32 *)(actor + 0x50) = 1;
        }
        if (*(s32 *)(actor + 0x4C) < -0x11) {
            *(s32 *)(actor + 0x50) = 0;
        }
        clampedOffset = *(s32 *)(actor + 0x4C);
        if (clampedOffset >= 0x10) {
            clampedOffset = 0xF;
        }
        if (clampedOffset < -0xF) {
            clampedOffset = -0xF;
        }
        swayMag = (clampedOffset * 0x8C) / 15;
        angle = *(s16 *)(body + 0xA2);
        angle += 0x400;
        trigA = &angleCosTable[angle & 0xFFF];
        *(s32 *)(body + 0x3C) = -(swayMag * trigA->s) >> 12;
        *(s32 *)(body + 0x44) = -(swayMag * trigA->c) >> 12;
        swayMag += swayMag / 2;
        angle = -swayMag & 0xFFF;
        trigB = &angleCosTable[angle];
        *(s32 *)(body + 0x40) = -(swayMag * trigB->s) >> 12;
        *(s16 *)(body + 0xA4) = angle;
        seqNode = findComponentByTag(actor, 0x400);
        if (seqNode != NULL) {
            trackStep = stepActorTrack(actor);
            animTimer = *(s16 *)(seqNode + 0x18);
            setActorMoveSpeed(actor, (s32)body, 0x24, 0x14);
            cmdResult = applyActorCommand(actor, body, trackStep);
            trackLen = *(s32 *)(((u8 *)trackPathTable + (*(s32 *)(body + 0x110) * 4)) + *(s32 *)((u8 *)trackPathTable + (*(s32 *)(body + 0x110) * 4) + 4) + 8);
            trackPos = *(s32 *)(body + 0x10C);
            if (isTouchingPlayer(body) != 0) {
                recordHitScore((s32)actor, 0x1006);
                if (playerInvulnTimer == 0) {
                    roll = Rand_Range(2);
                    if (roll == 0) {
                        playSfxAt(0xF0, NULL, *(u8 **)(actor + 0x38) + 0x14);
                    }
                    if (roll == 1) {
                        playSfxAt(0xF2, NULL, *(u8 **)(actor + 0x38) + 0x14);
                    }
                    playSfxAt(0x25F, NULL, NULL);
                }
            }
            switch (*(u16 *)(actor + 0x48)) {
            case 0:
                setSequenceIndex(seqNode, 1);
                *(u16 *)(actor + 0x48) = 3;
                break;
            case 1:
                if (getPositionDistance(body + 0xC, playerAnchorNode) < 0x41A) {
                    *(u16 *)(actor + 0x48) = 2;
                }
                break;
            case 2:
                setSequenceIndex(seqNode, 1);
                *(u16 *)(actor + 0x48) = 3;
                break;
            case 3:
                if (cmdResult & 0xFF) {
                    atEnd = (*(u8 *)(body + 0x75) != 0) ? (trackPos < 0x401) : ((trackLen - trackPos) < 0x401);
                    if (atEnd) {
                        setSequenceIndex(seqNode, 6);
                        *(u16 *)(actor + 0x48) = 0xC;
                    } else if ((getPositionDistance(body + 0xC, playerAnchorNode) < 0x320) && (isTargetBehindActor(actor, cameraActor) != 0)) {
                        setSequenceIndex(seqNode, 0xA);
                        *(u16 *)(actor + 0x48) = 0xF;
                    }
                }
                break;
            case 15:
                atEnd = (*(u8 *)(body + 0x75) != 0) ? (trackPos < 0x601) : ((trackLen - trackPos) < 0x601);
                if (atEnd) {
                    advanceSequence(seqNode);
                    *(u16 *)(actor + 0x48) = 3;
                }
                break;
            case 12:
                if (animTimer == 0) {
                    *(u16 *)(actor + 0x48) = 0;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
