#include "decompdecomp_sync_ad430c89f4452f1dc167.h"
#line 1 "func.c"
typedef struct { u8 pad[0xA0]; s16 swingOffset; s16 heading; s16 swingRate; } Node;
extern Node *playerNode;
extern s32 D_802446A0;
extern s32 D_802446A4;
extern u32 buttonsHeld;

/* Decays the swing's rate and offset back toward zero, each on its own counter. The counters
 * restart when the matching stick direction is held. */
void dampSwingState(void) {
    s32 rate = playerNode->swingRate << 16;
    s32 offset = playerNode->swingOffset << 16;
    u32 btns = buttonsHeld;
    if (btns & 0x300) { D_802446A0 = 0; }
    if (btns & 0xC00) { D_802446A4 = 0; }
    if (D_802446A0 >= 0x40) {
        playerNode->swingRate = 0;
        D_802446A0 = 0;
    }
    {
        s16 cur = playerNode->swingRate;
        if (cur != 0) {
            rate >>= 6;
            playerNode->swingRate = cur - ((rate * D_802446A0++) >> 16);
        } else {
            D_802446A0 = 0;
        }
    }
    if (D_802446A4 >= 0x200) {
        D_802446A4 = 0;
        playerNode->swingOffset = 0;
    }
    if (offset != 0) {
        s16 c;
        s32 t;
        offset >>= 9;
        c = playerNode->swingOffset;
        t = D_802446A4++;
        playerNode->swingOffset = c - ((offset * t) >> 16);
    } else {
        D_802446A4 = 0;
    }
}

