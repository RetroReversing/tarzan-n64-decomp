/* identical to resetVariantSlotWithSfx (matched), with its names changed by decompdecomp */
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int gAltStateBlockPtr;
extern int startupDataBlockA;
extern int startupConfigVariant;

/* Plays sfx 0x95, calls resetAmbientSoundTimer, then clears the field at +0x54 of the table entry selected by startupConfigVariant. */ void func_80240000_code_80240000_CA5E0(void) {
    char *p;
    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    if (startupConfigVariant == 0) {
        p = (char *)startupDataBlockA + 0x40;
    } else {
        p = (char *)gAltStateBlockPtr + 0x40;
    }
    *(int *)(p + 0x14) = 0;
}
