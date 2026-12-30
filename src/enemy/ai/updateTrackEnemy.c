#include "decompdecomp_sync_c0e268ed87f2db6314ee.h"
#line 1 "func.c"
/* identical to updateTrackEnemyOverlay (matched), with its names changed by decompdecomp */
void *findComponentByTag(void *, s32);
s16 stepActorTrack(void *);
void setActorMoveSpeed(void *, void *, s32, s32);
void applyActorCommand(void *, void *, s16);
s32 isTouchingPlayer(void *);
void recordHitScore(void *, s32);
void checkActorHitBoxes(void *);
void explodeActor(void *, s32);
void playSfxAt(s32, s32, void *);
s32 Rand_Range(s32);
void setSequenceIndex(void *, s32);
s32 isActorOutOfBounds(void *);
void freeActor(void *);
void freeActorWithLinkedFlag(void *);
extern s32 trackPathTable;
extern s32 enemyBobOffsets[];

/* Per-frame update for a track-following enemy: steps it along its path, hits the player, bobs it while idle, and frees it when out of bounds or destroyed. */ void updateTrackEnemy(void *arg0) {
    void *pathObj;
    void *tagComp;
    s32 trackResult;
    s32 pathPos;
    s32 pathEnd;
    s32 waitTimer;
    s32 bobIdx;
    s32 pathEntry;
    s32 pathEntryOff;
    u8 flagByte;

    pathObj = *(void **)((s8 *)arg0 + 0x38);
    if ((pathObj != NULL) && (tagComp = findComponentByTag(arg0, 0x400), (tagComp != NULL))) {
        trackResult = stepActorTrack(arg0);
        setActorMoveSpeed(arg0, pathObj, 0x50, 0x50);
        applyActorCommand(arg0, pathObj, trackResult);
        pathEntry = *(s32 *)((s8 *)pathObj + 0x110) * 4 + trackPathTable;
        pathPos = *(s32 *)((s8 *)pathObj + 0x10C);
        pathEntryOff = *(s32 *)((s8 *)pathEntry + 4);
        pathEnd = *(s32 *)((s8 *)pathEntry + pathEntryOff + 8);
        if (isTouchingPlayer(pathObj) != 0) {
            recordHitScore(arg0, 2);
        }
        checkActorHitBoxes(arg0);
        if (*(s16 *)((s8 *)arg0 + 0x3E) <= 0) {
            explodeActor(arg0, 3);
            playSfxAt(0x96, 0, (s8 *)pathObj + 0x14);
            freeActorWithLinkedFlag(arg0);
            return;
        }
        switch (*(u16 *)((s8 *)arg0 + 0x48)) {
        case 0:
            *(s32 *)((s8 *)arg0 + 0x4C) = Rand_Range(0xC) + 2;
            *(u16 *)((s8 *)arg0 + 0x48) = 1;
            setSequenceIndex(tagComp, 0);
            break;
        case 1:
            flagByte = *(u8 *)((s8 *)pathObj + 0x75);
            if (flagByte != 0 && pathPos < 0x201) {
                *(u8 *)((s8 *)pathObj + 0x75) = ~flagByte;
            } else if (flagByte == 0 && (pathEnd - pathPos) < 0x201) {
                if (*(u16 *)((s8 *)arg0 + 0x4A) & 0x200) {
                    freeActorWithLinkedFlag(arg0);
                    return;
                }
                *(u8 *)((s8 *)pathObj + 0x75) = ~flagByte;
            } else {
                waitTimer = *(s32 *)((s8 *)arg0 + 0x4C) - 1;
                *(s32 *)((s8 *)arg0 + 0x4C) = waitTimer;
                if (waitTimer <= 0) {
                    setSequenceIndex(tagComp, 1);
                    *(u16 *)((s8 *)arg0 + 0x48) = 2;
                    *(s32 *)((s8 *)arg0 + 0x50) = 0;
                    playSfxAt(0x98, 0, (s8 *)pathObj + 0x14);
                }
            }
            break;
        case 2:
            if (*(u16 *)((s8 *)arg0 + 0x4A) & 2) {
                bobIdx = *(s32 *)((s8 *)arg0 + 0x50);
                *(s32 *)((s8 *)arg0 + 0x50) = bobIdx + 1;
                *(s32 *)((s8 *)pathObj + 0x40) = -enemyBobOffsets[bobIdx] * 8;
            } else {
                *(s32 *)((s8 *)pathObj + 0x40) = 0;
            }
            if (*(s16 *)((s8 *)tagComp + 0x18) == 0) {
                *(u16 *)((s8 *)arg0 + 0x48) = 0;
            }
            break;
        }
    } else {
        if (isActorOutOfBounds(arg0) != 0) {
            freeActor(arg0);
        }
        return;
    }
    if (isActorOutOfBounds(arg0) != 0) {
        freeActor(arg0);
    }
}

