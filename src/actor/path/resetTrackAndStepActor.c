#include "decompdecomp_sync_08b0940f744d65d9e994.h"
#line 1 "func.c"
/* identical to func_8005D640 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068DE0 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to select_set_text_default in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void setTrackStep(void);
void stepActorTrack(s32);

/* Resets the select-screen defaults, then sets the select text to the given id. */
/* Resets the track step state, then advances the actor's track. The parameter is passed as the actor to stepActorTrack. */ void resetTrackAndStepActor(s32 actor) {
    setTrackStep();
    stepActorTrack(actor);
}

