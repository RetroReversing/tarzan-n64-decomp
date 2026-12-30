#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s32 f8; s32 fc; } S_E0;
typedef struct { u8 pad0[0x48]; s32 f48; u8 pad4c[0xbc]; s32 f108; } S_C8;
typedef struct { u8 pad0[0x14]; s32 f14; } S_EC;
typedef struct { u8 pad0[0x42]; u16 f42; } S_B8;

extern s32 probePlayerVerticalDelta(void);
extern S_C8 *playerNode;
extern S_E0 *playerAnchorNode;
extern S_EC *D_801921EC;
extern s16 targetMode;
extern u16 maxSnapDist;
extern S_B8 *D_801922B8;

int abs(int);

/* Snaps the player's anchor node onto the ground when the vertical gap is small enough.
 * Returns 1 if it snapped, 0 otherwise. */
s32 tryPlayerSnap(void) {
    s32 snapRange;
    s32 verticalDelta;

    snapRange = abs(playerAnchorNode->f8 - playerNode->f48);
    if (snapRange < 0x10) {
        snapRange = 4;
    }
    snapRange += maxSnapDist;
    verticalDelta = probePlayerVerticalDelta();
    if (verticalDelta == 0x7FFFFFFF) {
        return 0;
    }
    if (verticalDelta >= 0) {
        return 0;
    }
    snapRange = ~snapRange + 1;
    if (verticalDelta < snapRange) {
        return 0;
    }
    playerAnchorNode->fc += verticalDelta;
    if ((playerNode->f108 == 1) && (D_801921EC != 0)) {
        if (D_801921EC->f14 != 0) {
            targetMode = D_801921EC->f14;
        }
    }
    if ((D_801922B8 != 0) && (D_801922B8->f42 & 0x40)) {
        D_801922B8->f42 |= 0x80;
    }
    return 1;
}

