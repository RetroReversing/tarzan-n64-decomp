#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
void *findComponentByTag(s32, s32);
s32 setPlayerAnimState(s32);
extern u8 playerSideFlag;
extern s16 playerAnimTicks;
extern s32 playerTagCooldown;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;

/* Lets go of the tagged actor: marks its tag component released and picks the release, or idle, animation for the player's side and previous mode. Also resets the animation timer and sets the tag cooldown to 10. */
void releasePlayerTag(void) {
    void *tagComponent;

    if (playerTaggedActor != 0) {
        tagComponent = findComponentByTag(playerTaggedActor, 0x08000000);
        if (tagComponent != NULL) {
            *(s16 *)((s8 *)tagComponent + 0xE) = 4;
        }
        if (prevPlayerMode == 0x1E) {
            if (playerSideFlag == 0) {
                setPlayerAnimState(0x5F);
            } else {
                setPlayerAnimState(0x5E);
            }
        } else {
            if (playerSideFlag == 0) {
                setPlayerAnimState(0x40);
            } else {
                setPlayerAnimState(0x3F);
            }
        }
    } else {
        if (playerSideFlag == 0) {
            setPlayerAnimState(0x51);
        } else {
            setPlayerAnimState(0x50);
        }
    }
    playerAnimTicks = 0;
    playerTagCooldown = 0xA;
}

