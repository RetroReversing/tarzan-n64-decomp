#include "decompdecomp_sync_c760ace92d338bffdf99.h"
#line 1 "func.c"
/* identical to updateTrackFollower (matched), with its names changed by decompdecomp */
/* identical to updateTrackFollowerAi (matched), with its names changed by decompdecomp */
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

/* Per-frame update for an actor that follows a track: steps its path, runs the command, updates its state machine and angle, and frees it when it leaves the track bounds. */ /* Per-frame update for an actor that follows a track: steps its path, runs the command, updates its state machine and angle, and frees it when it leaves the track bounds. */ void updateTrackPathFollowerAlt(void *actor) {
    s32 command;
    s32 trackProgress;
    s32 trackEnd;
    s32 commandDone;
    s32 timer;
    s32 timerNow;
    u16 followState;
    void *track;
    void *pathEntry;

    track = *(void **)((s8 *)actor + 0x38);
    if ((track != NULL) && (findComponentByTag(actor, 0x400) != 0)) {
        command = (s16) stepActorTrack(actor);
        chooseActorHeadingTarget(actor, track, 0, *(s32 *)((s8 *)actor + 0x4C));
        commandDone = applyActorCommand(actor, track, (s16) command);
        if ((*(u16 *)((s8 *)actor + 0x48) == 8) & (command == 0x10E)) {
            timer = *(s32 *)((s8 *)actor + 0x4C) - 0x19;
            *(s32 *)((s8 *)actor + 0x4C) = timer;
            if (timer < -0x1E) {
                *(s32 *)((s8 *)actor + 0x4C) = -0x1E;
            }
        } else {
            timerNow = *(s32 *)((s8 *)actor + 0x4C);
            if (timerNow < 0x19) {
                *(s32 *)((s8 *)actor + 0x4C) = timerNow + 1;
            }
        }
        if (isTouchingPlayer(track) != 0) {
            recordHitScore(actor, 0x2008);
        }
        *(s16 *)((s8 *)track + 0xA2) = (s16) (*(s16 *)((s8 *)track + 0xA2) + ((((arcTan2(*(s32 *)((s8 *)track + 0x14) - *(s32 *)((s8 *)playerAnchorNode + 8), *(s32 *)((s8 *)track + 0x1C) - *(s32 *)((s8 *)playerAnchorNode + 0x10)) - *(s16 *)((s8 *)track + 0xA2)) << 0x14) >> 0x14) / 16));
        pathEntry = (*(s32 *)((s8 *)track + 0x110) * 4) + trackPathTable;
        trackEnd = *(s32 *)((s8 *)(pathEntry + *(s32 *)((s8 *)pathEntry + 4)) + 8);
        trackProgress = *(s32 *)((s8 *)track + 0x10C);
        followState = *(u16 *)((s8 *)actor + 0x48);
        switch (followState) {
        case 4:
            if (commandDone != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 5;
            }
            break;
        case 5:
            if ((trackEnd - trackProgress) < 0x101) {
                *(u16 *)((s8 *)actor + 0x48) = 7;
            }
            break;
        case 7:
            if (commandDone != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 8;
            }
            break;
        case 8:
            if (trackProgress < 0x100) {
                *(u16 *)((s8 *)actor + 0x48) = 4;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

