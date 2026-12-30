#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} PlayerAnchor;

typedef struct {
    u8 pad0[0xA8];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} PlayerNodeOffsets;

extern s32 D_80246958;
extern s32 D_8024695C;
extern PlayerAnchor *playerAnchorNode;
extern PlayerNodeOffsets *playerNode;

/* When the pending flag is set, clears it, arms D_8024695C and snaps the anchor to 0x700. Otherwise eases the anchor toward 0x1000 and grows the player node's offsets by 0x40 up to 0x1400. */
void updatePlayerAnchorOffset(void) {
    if (D_80246958 != 0) {
        D_8024695C = 0x10;
        D_80246958 = 0;
        playerAnchorNode->unk24 = 0x700;
    } else {
        playerAnchorNode->unk24 += (0x1000 - playerAnchorNode->unk24) >> 4;
        if (playerNode->unkA8 < 0x1400) {
            playerNode->unkA8 += 0x40;
            playerNode->unkAC += 0x40;
            playerNode->unkB0 += 0x40;
        }
    }
}
