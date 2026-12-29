#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in updatePlayerLoopState (matched), with its names changed by decompdecomp */
extern void *findComponentByTag(s32, s32);
extern s32 startPlayerAnim(s32);
extern s32 playerLoopCount;
extern u8 playerSideFlag;
extern u16 playerMode;

typedef struct {
    u8 pad0[0x75];
    u8 facing;
    u8 pad76[0x2C];
    u16 facingBits;
} PlayerNode;

typedef struct {
    u8 pad0[0xE];
    s16 tagState;
} TagComponent;

extern PlayerNode *playerNode;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*D_8023C918)(void);

/* While a tagged actor is held and the loop count is under 3, sets the tag state to 4 and enters mode 0x18.
 * In mode 0x18 the player's facing flips when it differs from D_80192284. Then the player anim is set
 * from playerSideFlag. */
void updatePlayerTaggedMode(void) {
    u16 oldMode;
    u8 facing;
    TagComponent *tagComp;

    if (playerTaggedActor != 0) {
        tagComp = (TagComponent *) findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComp != NULL) {
            tagComp->tagState = 4;
        }
        if (playerLoopCount < 3) {
            oldMode = playerMode;
            playerMode = 0x18;
            prevPlayerMode = oldMode;
            D_8023C918();
            return;
        }
    }
    if (prevPlayerMode == 0x18) {
        facing = playerNode->facing;
        if (facing != D_80192284) {
            playerNode->facing = (u8) ~facing;
            playerNode->facingBits = (u16) (playerNode->facingBits ^ 0x800);
        }
    }
    if (playerSideFlag == 0) {
        startPlayerAnim(0x40);
    } else {
        startPlayerAnim(0x3F);
    }
}
