#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 freeActor();
void *findComponentByTag();
s32 isActorOutOfBounds();
s32 setSequenceIndex();
s32 stepActorTrack();
s32 checkActorHitBoxes();
s32 applyActorCommand();
s32 setActorMoveSpeed();
s32 updateMirroredAndMoveActor();
s32 recordHitScore();
s32 isTouchingPlayer();
extern s32 trackPathTable;
extern void *contactActor;

/* Runs one frame of a track-following patrol enemy: steps it along its track and walks its state machine (wait, approach, turn, reverse), flagging contact with the player and freeing the actor once it leaves the level. */ void updateTrackPatrol(void *actor) {
    s32 trackStep;
    s32 compTimer;
    s32 pathArg;
    s32 trackPos;
    s32 cmdResult;
    s32 pathNextPos;
    s32 turnAhead;
    u16 state;
    void *track;
    void *comp;
    void *pathEntry;

    track = M2C_FIELD(actor, void **, 0x38);
    if (track != NULL) {
        comp = findComponentByTag(actor, 0x400);
        if (comp != NULL) {
            trackStep = (s16)stepActorTrack(actor);
            compTimer = M2C_FIELD(comp, s16 *, 0x18);
            setActorMoveSpeed(actor, track, 0x3C, 0);
            cmdResult = applyActorCommand(actor, track, trackStep);
            pathEntry = (M2C_FIELD(track, s32 *, 0x110) * 4) + trackPathTable;
            pathArg = M2C_FIELD(pathEntry, s32 *, 4);
            trackPos = M2C_FIELD(track, s32 *, 0x10C);
            pathNextPos = M2C_FIELD((pathEntry + pathArg), s32 *, 8);
            if (isTouchingPlayer(track, pathArg) != 0) {
                contactActor = track;
                recordHitScore(actor, 0x1006);
            }
            checkActorHitBoxes(actor);
            state = M2C_FIELD(actor, u16 *, 0x48);
            switch (state) {
            case 0:
                setSequenceIndex(comp, 0);
                M2C_FIELD(actor, u16 *, 0x48) = 1U;
                break;
            case 1:
                if (cmdResult & 0xFF) {
                    if (M2C_FIELD(track, u8 *, 0x75) != 0) {
                        turnAhead = trackPos < 0x578;
                    } else {
                        turnAhead = (pathNextPos - trackPos) < 0x578;
                    }
                    if (turnAhead != 0) {
                        setSequenceIndex(comp, 2);
                        M2C_FIELD(actor, u16 *, 0x48) = 2U;
                    }
                }
                break;
            case 2:
                if (compTimer == 0) {
                    setSequenceIndex(comp, 5);
                    M2C_FIELD(actor, u16 *, 0x48) = 3U;
                }
                break;
            case 3:
                if (compTimer == 0) {
                    M2C_FIELD(track, u8 *, 0x75) = (u8) ~M2C_FIELD(track, u8 *, 0x75);
                    updateMirroredAndMoveActor(actor, track);
                    M2C_FIELD(actor, u16 *, 0x48) = 0U;
                }
                break;
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

