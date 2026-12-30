#include "common_code_801C0380_0E5338.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void stepActorTrack(void); /* matched callee */
/* Per-frame tick for actor tracks; forwards to stepActorTrack. */ /* Per-frame tick for the ambient sound; forwards to stepActorTrack. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to stepActorTrack. */ void stepActorTrackTick(void) {
    stepActorTrack();
}
