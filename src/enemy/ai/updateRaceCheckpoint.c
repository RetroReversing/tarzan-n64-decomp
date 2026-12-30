#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
void *findComponentByTag();
s16 stepActorTrack();
s32 updateTrackMotion();
s32 func_80240B08_code_80240000();
s32 func_80240BCC_code_80240000();
extern void *playerNode;
extern char checkpointPosTable[];
extern s16 checkpointCamPhase;
extern void *rivalActor;
extern s32 raceCountdown;
extern s16 checkpointFailed;
extern s32 lastTrackStep;
extern void *raceHudObj;
extern u16 passedCheckpoints;
extern s16 checkpointIndex;

/* Runs the race checkpoint logic each frame: a finished track step flips the car's direction and turns, while a checkpoint step marks the current checkpoint as passed and checks the player's position against the rival's. */ void updateRaceCheckpoint(void *actor) {
    s16 trackStep;
    s32 rivalPos;
    s32 rivalPosNow;
    s32 inZone;
    void *track;
    void *motionComp;

    track = *(void **)((s8 *)actor + 0x38);
    motionComp = findComponentByTag(actor, (void *)0x10000001);
    findComponentByTag(actor, 0x800);
    trackStep = stepActorTrack(actor);
    if (trackStep != 2) {
        if (trackStep == 0x13) {
            checkpointFailed = 0;
            if (raceCountdown <= 0) {
                passedCheckpoints |= 1 << checkpointIndex;
                if (*(u8 *)((s8 *)track + 0x75) != 0xFF) {
                    checkpointFailed = 1;
                }
                checkpointCamPhase = 4;
                if (checkpointIndex != 2) {
                    func_80240BCC_code_80240000(raceHudObj, 0x13);
                    func_80240B08_code_80240000(9);
                    return;
                }
                func_80240BCC_code_80240000(raceHudObj, 0x14);
                func_80240B08_code_80240000(0xA);
                return;
            }
            if (*(u8 *)((s8 *)track + 0x75) == 0xFF) {
                rivalPos = *(s32 *)((s8 *)rivalActor + 0x10C);
                if ((*(s16 *)(checkpointPosTable + (checkpointIndex * 2)) - 0xCFA) >= rivalPos) {
                    if (rivalPos >= 0xCFB) {
                        inZone = rivalPos < *(s32 *)((s8 *)playerNode + 0x10C);
                        goto block_15;
                    }
                } else {
                    goto block_16;
                }
            } else {
                rivalPosNow = *(s32 *)((s8 *)rivalActor + 0x10C);
                if (rivalPosNow >= 0xCFA) {
                    if (rivalPosNow < (*(s16 *)(checkpointPosTable + (checkpointIndex * 2)) - 0xCFA)) {
                        inZone = *(s32 *)((s8 *)playerNode + 0x10C) < rivalPosNow;
block_15:
                        if (inZone != 0) {
                            goto block_16;
                        }
                    }
                } else {
block_16:
                    checkpointFailed = 1;
                }
            }
            if (checkpointFailed == 0) {
                func_80240BCC_code_80240000(raceHudObj, 0x13);
            }
            checkpointFailed = 0;
        }
    } else {
        if (lastTrackStep == 0x13) {
            *(u8 *)((s8 *)track + 0x75) = ~*(u8 *)((s8 *)track + 0x75);
            *(u16 *)((s8 *)track + 0xA2) ^= 0x800;
            if (*(u8 *)((s8 *)track + 0x75) == 0) {
                updateTrackMotion(track, 0x200);
            } else {
                updateTrackMotion(track, -0x200);
            }
        }
        func_80240BCC_code_80240000(actor, 9);
        func_80240B08_code_80240000(9);
        *(s32 *)((s8 *)motionComp + 0xC) = 0x2C;
    }
}

