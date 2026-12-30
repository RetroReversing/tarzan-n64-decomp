#include "common_code_801E38B8_101AE8.h"

/* identical to tickAmbientSound (matched), with its names changed by decompdecomp */
void updateAmbientSound(void); /* matched callee */
/* Per-frame tick for the ambient sound; forwards to updateAmbientSound. */ /* Updates the ambient sound once per frame. */ /* Per-frame tick for the ambient sound; forwards to updateAmbientSound. */ void tickAmbientSoundFrame(void) {
    updateAmbientSound();
}
