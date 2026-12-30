#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { s16 sin; s16 cos; } TrigPair;
extern u8 *playerNode;
extern u8 *playerMeter;
extern u8 *playerAnchorNode;
extern TrigPair angleSinTable[];

/* Moves the swing anchor along the player's heading: speed comes from the meter, the sine of the player angle splits it between the anchor's two axes. */ void advanceSwingAnchor(void) {
    s32 swingSpeed = *(s32 *)(playerMeter + 0x10) >> 8;
    s32 angleSin = angleSinTable[*(u16 *)(playerNode + 0xA2) & 0xFFF].sin;
    *(s32 *)(playerAnchorNode + 0x0C) = *(s32 *)(playerAnchorNode + 0x0C);
    *(s32 *)(playerAnchorNode + 0x10) += swingSpeed;
    *(s32 *)(playerAnchorNode + 0x08) -= (swingSpeed * angleSin) >> 12;
}

