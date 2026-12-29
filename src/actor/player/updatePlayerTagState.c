#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
/* adapted from similar verified C in updatePlayerTagStateOverlay (matched), with its names changed by decompdecomp */
void playSfxWithCooldown(void);
void playSfxAt(s32, s32, void *);
s32 updateTaggedActorAnim(s32);
extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u8 playerSideFlag;
extern u16 playerMode;
extern void *playerNode;
extern u8 D_80192238;
extern s32 playerTagCooldown;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*D_8023C918)();
extern void (*D_8023C938)();

/* Per-frame player update while tagged: runs the tag sound and animation, decrements the tag cooldown, and enters the tag-exit mode on the exit button press. */ void updatePlayerTagState(void) {
    s32 tagAnimResult;
    u16 oldModeTag;
    u16 oldModeExit;

    playSfxWithCooldown();
    if (playerTaggedActor != 0) {
        if (buttonsHeld & 0x300) {
            playerTagCooldown = 0xA;
        } else if (playerTagCooldown != 0) {
            playerTagCooldown = playerTagCooldown - 1;
        }
        tagAnimResult = updateTaggedActorAnim(playerTaggedActor);
        switch (tagAnimResult) {
        case 8:
            playSfxAt(0x26C, 0, (u8 *)playerNode + 0x14);
            if (playerSideFlag != 0) {
                playSfxAt(0x1E1, 0, (u8 *)playerNode + 0x14);
            } else {
                playSfxAt(0x1E2, 0, (u8 *)playerNode + 0x14);
            }
            break;
        case 0xC:
            if (playerTagCooldown == 0) {
                oldModeTag = playerMode;
                playerMode = 0x18;
                prevPlayerMode = oldModeTag;
                D_8023C918();
            }
            break;
        }
    }
    if (buttonsPressed & 0x200000) {
        *((u8 *)playerNode + 0x75) = D_80192238;
        oldModeExit = playerMode;
        playerMode = 0x1C;
        prevPlayerMode = oldModeExit;
        D_8023C938();
    }
}


