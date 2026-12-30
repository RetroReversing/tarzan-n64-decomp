#include "common_code_801C0380_0E9EE8.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void updateAmbientSound(void); /* matched callee */
/* Per-frame entry point for the ambient sound; forwards to updateAmbientSound. */ /* Per-frame tick for the ambient sound; forwards to updateAmbientSound. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to updateAmbientSound. */ void updateAmbientSoundEntry(void) {
    updateAmbientSound();
}
