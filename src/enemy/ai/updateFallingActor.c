#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
extern void *findComponentByTag();
extern int stepActorTrack();
extern void updateMovingObject();
extern void resetTrackAndStepActor();
extern void stepFallingBody();
extern void *playerNode;

/* Per-frame update for an actor that falls along its track until it reaches the player's height, then switches to state 0x17. */ void updateFallingActor(void *actor) {
    void *trackObj;
    void *stateComp;
    void *physComp;

    trackObj = *(void **)((char *)actor + 0x38);
    stateComp = findComponentByTag(actor, 0x10000001);
    physComp = findComponentByTag(actor, 0x800);
    if ((stepActorTrack(actor) << 16) != 0) {
        *(int *)((char *)stateComp + 0xC) = 0x17;
        resetTrackAndStepActor(actor, 4);
    }
    if (*(int *)((char *)stateComp + 0xC) == 0xD) {
        updateMovingObject(-8, 0, trackObj);
        stepFallingBody(trackObj, physComp);
        if (*(int *)((char *)trackObj + 0x18) >= *(int *)((char *)playerNode + 0x18)) {
            *(int *)((char *)trackObj + 0x18) = *(int *)((char *)playerNode + 0x18);
            *(int *)((char *)stateComp + 0xC) = 0x17;
            resetTrackAndStepActor(actor, 4);
        }
    }
}
