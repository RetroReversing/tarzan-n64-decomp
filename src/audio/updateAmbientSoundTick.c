#include "common_code_801C0380_0D991C.h"

void updateAmbientSound(void); /* matched callee */
/* Per-frame tick for the ambient sound; same as tickAmbientSound. */
void updateAmbientSoundTick(void) {
    updateAmbientSound();
}
