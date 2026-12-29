void updateAmbientSound(void); /* matched callee */
/* Per-frame entry point for ambient sound; forwards to updateAmbientSound. */ void updateAmbientSoundTick(void) {
    updateAmbientSound();
}
