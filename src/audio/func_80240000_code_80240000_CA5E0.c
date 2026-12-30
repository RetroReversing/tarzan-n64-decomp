#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
/* identical to resetVariantSlotWithSfx (matched), with its names changed by decompdecomp */
extern void playSfxAt(int, int, int);
extern void resetAmbientSoundTimer(void);
extern int gAltStateBlockPtr;
extern int startupDataBlockA;
extern int displayConfigVariant;

/* Plays sound 0x95, resets the ambient sound timer, then clears the field at +0x54 of the table entry chosen by the display config variant. */ /* Plays sfx 0x95, calls resetAmbientSoundTimer, then clears the field at +0x54 of the table entry selected by displayConfigVariant. */ void func_80240000_code_80240000_CA5E0(void) {
    char *entry;
    playSfxAt(0x95, 0, 0);
    resetAmbientSoundTimer();
    if (displayConfigVariant == 0) {
        entry = (char *)startupDataBlockA + 0x40;
    } else {
        entry = (char *)gAltStateBlockPtr + 0x40;
    }
    *(int *)(entry + 0x14) = 0;
}

