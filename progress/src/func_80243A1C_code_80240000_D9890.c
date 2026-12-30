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

/* Per-frame update for an actor that follows a track: steps its path, runs the command, updates its state machine and angle, and frees it when it leaves the track bounds. */ void func_80243A1C_code_80240000_D9890(void *actor) {
    s32 command;
    s32 progress;
    s32 pathEnd;
    s32 commandDone;
    s32 timer;
    s32 timerValue;
    u16 state;
    void *target;
    void *pathEntry;

    target = *(void **)((s8 *)actor + 0x38);
    if ((target != NULL) && (findComponentByTag(actor, 0x400) != 0)) {
        command = (s16) stepActorTrack(actor);
        chooseActorHeadingTarget(actor, target, 0, *(s32 *)((s8 *)actor + 0x4C));
        commandDone = applyActorCommand(actor, target, (s16) command);
        if ((*(u16 *)((s8 *)actor + 0x48) == 8) & (command == 0x10E)) {
            timer = *(s32 *)((s8 *)actor + 0x4C) - 0x19;
            *(s32 *)((s8 *)actor + 0x4C) = timer;
            if (timer < -0x1E) {
                *(s32 *)((s8 *)actor + 0x4C) = -0x1E;
            }
        } else {
            timerValue = *(s32 *)((s8 *)actor + 0x4C);
            if (timerValue < 0x19) {
                *(s32 *)((s8 *)actor + 0x4C) = timerValue + 1;
            }
        }
        if (isTouchingPlayer(target) != 0) {
            recordHitScore(actor, 0x2008);
        }
        *(s16 *)((s8 *)target + 0xA2) = (s16) (*(s16 *)((s8 *)target + 0xA2) + ((((arcTan2(*(s32 *)((s8 *)target + 0x14) - *(s32 *)((s8 *)playerAnchorNode + 8), *(s32 *)((s8 *)target + 0x1C) - *(s32 *)((s8 *)playerAnchorNode + 0x10)) - *(s16 *)((s8 *)target + 0xA2)) << 0x14) >> 0x14) / 16));
        pathEntry = (*(s32 *)((s8 *)target + 0x110) * 4) + trackPathTable;
        pathEnd = *(s32 *)((s8 *)(pathEntry + *(s32 *)((s8 *)pathEntry + 4)) + 8);
        progress = *(s32 *)((s8 *)target + 0x10C);
        state = *(u16 *)((s8 *)actor + 0x48);
        switch (state) {
        case 4:
            if (commandDone != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 5;
            }
            break;
        case 5:
            if ((pathEnd - progress) < 0x101) {
                *(u16 *)((s8 *)actor + 0x48) = 7;
            }
            break;
        case 7:
            if (commandDone != 0) {
                *(u16 *)((s8 *)actor + 0x48) = 8;
            }
            break;
        case 8:
            if (progress < 0x100) {
                *(u16 *)((s8 *)actor + 0x48) = 4;
            }
            break;
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}
