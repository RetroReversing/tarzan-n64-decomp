#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
s32 arcTan2();
s32 freeActor();
s32 findComponentByTag();
s32 isActorOutOfBounds();
s16 stepActorTrack();
s32 applyActorCommand();
s32 chooseActorHeadingTarget();
s32 recordHitScore();
s32 isTouchingPlayer();
extern s32 trackPathTable;
extern void *playerAnchorNode;

/* Steps a track-following AI actor one frame: advances its path command, adjusts its timer, records hits on the player, turns toward the player, and switches state along the path; frees the actor when it leaves bounds. */ void updateTrackFollowerAi(void *actor) {
    s32 trackCmd;
    s32 targetProgress;
    s32 pathLimit;
    s32 cmdResult;
    s32 timerDown;
    s32 timerUp;
    u16 state;
    void *target;
    void *pathNode;

    target = *(void **)((s8 *)actor + 0x38);
    if ((target != NULL) && (findComponentByTag(actor, 0x400) != 0)) {
        trackCmd = (s16) stepActorTrack(actor);
        chooseActorHeadingTarget(actor, target, 0, *(s32 *)((s8 *)actor + 0x4C));
        cmdResult = applyActorCommand(actor, target, (s16) trackCmd);
        if ((*(u16 *)((s8 *)actor + 0x48) == 8) & (trackCmd == 0x10E)) {
            timerDown = *(s32 *)((s8 *)actor + 0x4C) - 0x19;
            *(s32 *)((s8 *)actor + 0x4C) = timerDown;
            if (timerDown < -0x1E) {
                *(s32 *)((s8 *)actor + 0x4C) = -0x1E;
            }
        } else {
            timerUp = *(s32 *)((s8 *)actor + 0x4C);
            if (timerUp < 0x19) {
                *(s32 *)((s8 *)actor + 0x4C) = timerUp + 1;
            }
        }
        if (isTouchingPlayer(target) != 0) {
            recordHitScore(actor, 0x2008);
        }
        *(s16 *)((s8 *)target + 0xA2) = (s16) (*(s16 *)((s8 *)target + 0xA2) + ((((arcTan2(*(s32 *)((s8 *)target + 0x14) - *(s32 *)((s8 *)playerAnchorNode + 8), *(s32 *)((s8 *)target + 0x1C) - *(s32 *)((s8 *)playerAnchorNode + 0x10)) - *(s16 *)((s8 *)target + 0xA2)) << 0x14) >> 0x14) / 16));
        pathNode = (*(s32 *)((s8 *)target + 0x110) * 4) + trackPathTable;
        pathLimit = *(s32 *)((s8 *)(pathNode + *(s32 *)((s8 *)pathNode + 4)) + 8);
        targetProgress = *(s32 *)((s8 *)target + 0x10C);
        state = *(u16 *)((s8 *)actor + 0x48);
        switch (state) {
        case 4:
            if (cmdResult != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 5;
            }
            break;
        case 5:
            if ((pathLimit - targetProgress) < 0x101) {
                *(u16 *)((s8 *)actor + 0x48) = 7;
            }
            break;
        case 7:
            if (cmdResult != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 8;
            }
            break;
        case 8:
            if (targetProgress < 0x100) {
                *(u16 *)((s8 *)actor + 0x48) = 4;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

