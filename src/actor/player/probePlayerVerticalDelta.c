#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
s32 recordHitScore(s32, s32);
s32 findNearestLinkedNode(s32);
extern s32 gCheatFlags;
extern u16 playerStatusFlags;
extern void *playerNode;
extern void *playerAnchorNode;
extern s16 D_80192278;
extern void *launchObject;
extern s32 D_8019233C;

/* Probes the nearest linked node under the player and returns its vertical offset (0x7FF when none). While grounded on a solid node it may record a 600-point hit; otherwise it saves the anchor's offset in D_8019233C. */ s32 probePlayerVerticalDelta(void) {
    void *groundNode;
    s32 nearestDelta;

    nearestDelta = findNearestLinkedNode(*(s32 *)((s8 *)playerNode + 0x58));
    if (*(s32 *)((s8 *)playerNode + 0x108) == 1) {
        groundNode = *(void **)((s8 *)playerNode + 0x114);
        if ((groundNode != NULL) && (*(s32 *)((s8 *)groundNode + 0x14) & 0x800)) {
            if (launchObject != NULL) {
                *(s32 *)((s8 *)launchObject + 0x30) = 0;
            }
            if (nearestDelta <= 0) {
                nearestDelta = 0;
                if ((gCheatFlags & 0x80000040) != 0x80000040) {
                    if (!(playerStatusFlags & 0xF000)) {
                        recordHitScore(0, 0x600);
                        D_80192278 = 0;
                    }
                    nearestDelta = 0x7FF;
                }
            }
        }
    } else {
        D_8019233C = *(s32 *)((s8 *)playerAnchorNode + 0xC) + *(s32 *)((s8 *)playerNode + 0x58);
    }
    return nearestDelta;
}

