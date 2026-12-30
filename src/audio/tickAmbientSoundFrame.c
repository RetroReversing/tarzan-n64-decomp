#include "common_code_801E38B8_101AE8.h"

void updateAmbientSound(void); /* matched callee */
/* Per-frame tick for the ambient sound; same as tickAmbientSound. */
void tickAmbientSoundFrame(void) {
    updateAmbientSound();
}
