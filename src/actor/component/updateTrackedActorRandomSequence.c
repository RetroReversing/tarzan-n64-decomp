#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
u32 Rand_Range(u32);
void *findComponentByTag(void *, s32);
s32 freeActor(void *);
s32 isActorOutOfBounds(void *);
void setSequenceIndex(void *, s32);
s16 stepActorTrack(void *);
s32 applyActorCommand(void *, s32, s32);
void setActorMoveSpeed(void *, s32, s32, s32);

/* Steps an actor's track and, when a command completes, picks a random sequence (flagging the actor unless it picks the default); frees the actor if it leaves the level bounds. */ void updateTrackedActorRandomSequence(void *actor) {
    s32 trackStep;
    s32 trackOwner;
    void *trackComp;

    trackOwner = *(s32 *)((s8 *)actor + 0x38);
    if (trackOwner != 0) {
        trackComp = findComponentByTag(actor, 0x400);
        if (trackComp != NULL) {
            trackStep = stepActorTrack(actor);
            setActorMoveSpeed(actor, trackOwner, 0, 0);
            if (applyActorCommand(actor, trackOwner, trackStep) != 0) {
                switch (Rand_Range(8)) {
                case 0:
                    setSequenceIndex(trackComp, 6);
                    *(s16 *)((s8 *)actor + 0x48) = 1;
                    break;
                case 1:
                    setSequenceIndex(trackComp, 9);
                    *(s16 *)((s8 *)actor + 0x48) = 1;
                    break;
                case 2:
                    setSequenceIndex(trackComp, 3);
                    *(s16 *)((s8 *)actor + 0x48) = 1;
                    break;
                case 3:
                    setSequenceIndex(trackComp, 12);
                    *(s16 *)((s8 *)actor + 0x48) = 1;
                    break;
                default:
                    setSequenceIndex(trackComp, 0);
                    *(s16 *)((s8 *)actor + 0x48) = 0;
                    break;
                }
            }
        }
    }
    if (isActorOutOfBounds(actor) != 0) {
        freeActor(actor);
    }
}

