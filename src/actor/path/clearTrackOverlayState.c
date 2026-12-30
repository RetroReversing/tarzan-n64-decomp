#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
extern s32 D_80246950;
extern s32 D_8024693C;
extern s32 D_80246948;
extern u8 D_80086658[];
extern u8 D_80086670[];
extern s32 D_80246944;

/* Clears the track overlay's state words and camera block counter when a track mode is entered. */ void clearTrackOverlayState(void) {
    D_80246950 = 0;
    D_8024693C = 0;
    D_80246948 = 0;
    *(s32 *)(D_80086658 + 0xC) = 0;
    *(s16 *)(D_80086670 + 0x34) = 0;
    D_80246944 = 0;
}

