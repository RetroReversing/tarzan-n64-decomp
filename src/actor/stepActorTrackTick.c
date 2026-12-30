#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void stepActorTrack(void); /* matched callee */
/* Per-frame tick for actor tracks; forwards to stepActorTrack. */ /* Per-frame tick for the ambient sound; forwards to stepActorTrack. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to stepActorTrack. */ void stepActorTrackTick(void) {
    stepActorTrack();
}
