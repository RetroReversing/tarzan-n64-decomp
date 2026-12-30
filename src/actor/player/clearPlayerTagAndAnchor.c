#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
} PlayerAnchor;

void *findComponentByTag(void *, s32);
extern void *playerNode;
extern PlayerAnchor *playerAnchorNode;
extern s16 anchorHoldTimer;
extern s32 anchorMoveStep;
extern void *playerTaggedActor;

/* Clears the player's tag state: a component on the tagged actor gets its 0xE field set to 8, then the timer at anchorMoveStep is set to 0x20, anchorHoldTimer and the anchor's first field are zeroed, and playerNode+0x142 is set to 0x100. */ void clearPlayerTagAndAnchor(void) {
    void *taggedComponent;

    if (playerTaggedActor != NULL) {
        taggedComponent = findComponentByTag(playerTaggedActor, 0x08000000);
        if (taggedComponent != NULL) {
            *(s16 *)((s8 *)taggedComponent + 0xE) = 8;
        }
    }
    anchorMoveStep = 0x20;
    anchorHoldTimer = 0;
    playerAnchorNode->f0 = 0;
    *(s16 *)((s8 *)playerNode + 0x142) = 0x100;
}

