#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int gAltStateBlockPtr;
extern int startupDataBlockA;
extern int displayConfigVariant;

/* Plays sfx 0x95, calls resetAmbientSoundTimer, then clears the field at +0x54 of the table entry selected by displayConfigVariant. */ void resetVariantSlotWithSfx(void) {
    char *p;
    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    if (displayConfigVariant == 0) {
        p = (char *)startupDataBlockA + 0x40;
    } else {
        p = (char *)gAltStateBlockPtr + 0x40;
    }
    *(int *)(p + 0x14) = 0;
}

