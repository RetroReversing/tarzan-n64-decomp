#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(void *, s32);
void startPlayerAnim(s32);
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerMode;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern void *playerTaggedActor;
extern void (*D_8023C918)(void);

typedef struct Comp {
    u8 pad0[0xE];
    s16 mE;
} Comp;

typedef struct PlayerNode {
    u8 pad0[0x75];
    u8 m75;
    u8 pad76[0x2C];
    u16 mA2;
} PlayerNode;

extern PlayerNode *playerNode;

/* Runs the player's return from a tag: if the tagged component is gone or the loop count is too high, switches the player to mode 0x18 and calls the fallback; otherwise flips the player node's side when needed and starts the matching tag-return animation. */ void updatePlayerTagReturn(void) {
    Comp *tagComp;
    s32 animId;

    if (playerTaggedActor != NULL) {
        tagComp = findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComp == NULL || (tagComp->mE = 4, playerLoopCount >= 0xD)) {
            prevPlayerMode = playerMode;
            playerMode = 0x18;
            D_8023C918();
            return;
        }
    }
    if (prevPlayerMode == 0x18) {
        if (playerNode->m75 != D_80192284) {
            playerNode->m75 = ~playerNode->m75;
            playerNode->mA2 ^= 0x800;
        }
    }
    animId = 0x45;
    if (playerSideFlag == 0) {
        animId = 0x46;
    }
    startPlayerAnim(animId);
}

