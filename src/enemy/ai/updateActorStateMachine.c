#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 playSfxAt();
void *findComponentByTag();
s16 stepActorTrack();
void updateTrackMotion();
void freeRoundTimerEntry();
void deactivateTimerEntry();
void setCamTargetPos();
void setPlayerEventStep();
void setTrackStep();
void func_80240BCC_code_80240000();
void updateRivalAi();
void awardCheckpointBonus();
void updateTrackOffsetByKind();
void snapshotCameraTarget();

extern s32 D_80249484[];
extern s16 checkpointCamPhase;
extern s32 raceCountdown;
extern s16 checkpointFailed;
extern u16 D_8024A276;
extern void *raceHudObj;
extern s16 checkpointIndex;

/* Runs one step of an actor's state machine: the state code in its tracked component selects the next move, attack or turn-around action. */ void updateActorStateMachine(void *actor) {
    s32 targetPos[3];
    void *actorData;
    void *stateComp;
    void *aiComp;
    void *targetData;

    actorData = *(void **)((s8 *)actor + 0x38);
    stateComp = findComponentByTag(actor, (void *)0x10000001);
    aiComp = findComponentByTag(actor, 0x800);
    if (raceCountdown == 0 && *(s32 *)((s8 *)*(void **)((s8 *)raceHudObj + 0x38) + 0x14) > D_80249484[checkpointIndex]) {
        D_8024A276 |= 1 << checkpointIndex;
    }
    awardCheckpointBonus(actorData);
    if (stepActorTrack(actor)) {
        switch (*(s32 *)((s8 *)stateComp + 0xC)) {
        case 20:
            if (raceCountdown == 0) {
                targetData = *(void **)((s8 *)raceHudObj + 0x38);
                setCamTargetPos(*(s32 *)((s8 *)targetData + 0x14), *(s32 *)((s8 *)targetData + 0x18), *(s32 *)((s8 *)targetData + 0x1C), targetPos);
                if (targetPos[0] > 0x22000 && raceCountdown == 0 && checkpointCamPhase == 5) {
                    D_8024A276 |= 1 << checkpointIndex;
                    snapshotCameraTarget(checkpointIndex);
                    *(u16 *)((s8 *)actorData + 0xE) &= 0x7FFF;
                    setPlayerEventStep(5);
                    freeRoundTimerEntry();
                    deactivateTimerEntry();
                }
            } else {
                setTrackStep(actor, 0xA);
                *(s32 *)((s8 *)stateComp + 0xC) = 0x2D;
            }
            stepActorTrack(actor);
            break;
        case 44:
            *(s32 *)((s8 *)stateComp + 0xC) = 0x14;
            func_80240BCC_code_80240000(actor, 1);
            if (raceCountdown == 0) {
                playSfxAt(0x14C, 0, (s8 *)actorData + 0x14);
            }
            break;
        case 45:
            updateRivalAi(actor, actorData, stateComp, aiComp);
            break;
        default:
            switch (checkpointFailed) {
            case 2:
                checkpointFailed = 0;
                *(u8 *)((s8 *)actorData + 0x75) = ~*(u8 *)((s8 *)actorData + 0x75);
                *(u16 *)((s8 *)actorData + 0xA2) ^= 0x800;
                *(s32 *)((s8 *)stateComp + 0xC) = 0x14;
                func_80240BCC_code_80240000(actor, 1);
                break;
            case 1:
                checkpointFailed = 2;
                *(u8 *)((s8 *)actorData + 0x75) = ~*(u8 *)((s8 *)actorData + 0x75);
                *(u16 *)((s8 *)actorData + 0xA2) ^= 0x800;
                if (*(u8 *)((s8 *)actorData + 0x75) == 0) {
                    updateTrackMotion(actorData, 0x200);
                } else {
                    updateTrackMotion(actorData, -0x200);
                }
                func_80240BCC_code_80240000(actor, 0x17);
                break;
            default:
                *(u8 *)((s8 *)actorData + 0x75) = ~*(u8 *)((s8 *)actorData + 0x75);
                *(u16 *)((s8 *)actorData + 0xA2) ^= 0x800;
                if (*(u8 *)((s8 *)actorData + 0x75) == 0) {
                    updateTrackMotion(actorData, 0x200);
                } else {
                    updateTrackMotion(actorData, -0x200);
                }
                *(s32 *)((s8 *)stateComp + 0xC) = 0x14;
                func_80240BCC_code_80240000(actor, 1);
                break;
            }
            break;
        }
    }
    updateTrackOffsetByKind(actor);
}

