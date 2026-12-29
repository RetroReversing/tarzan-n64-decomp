#include "common_code_801C0380_0D991C.h"

void updateAmbientSound(void); /* matched callee */
/* Per-frame entry point for ambient sound; forwards to updateAmbientSound. */ void updateAmbientSoundTick(void) {
    updateAmbientSound();
}
