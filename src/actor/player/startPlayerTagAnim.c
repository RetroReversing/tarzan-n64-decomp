#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(s32, s32);
void startPlayerAnim(s32);
extern u8 playerSideFlag;
extern s16 playerAnimTicks;
extern s32 playerTagCooldown;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;

/* Starts the player's tag animation: picks the animation from whether a tagged actor exists, the previous mode and the player's side, then resets the anim ticks and sets the tag cooldown to 10. */ void startPlayerTagAnim(void) {
    void *tagComp;

    if (playerTaggedActor != 0) {
        tagComp = findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComp != NULL) {
            *(s16 *)((s8 *)tagComp + 0xE) = 4;
        }
        if (prevPlayerMode == 0x1F) {
            if (playerSideFlag == 0) {
                startPlayerAnim(0x62);
            } else {
                startPlayerAnim(0x61);
            }
        } else {
            if (playerSideFlag == 0) {
                startPlayerAnim(0x3D);
            } else {
                startPlayerAnim(0x3C);
            }
        }
    } else {
        if (playerSideFlag == 0) {
            startPlayerAnim(0x51);
        } else {
            startPlayerAnim(0x50);
        }
    }
    playerAnimTicks = 0;
    playerTagCooldown = 0xA;
}

