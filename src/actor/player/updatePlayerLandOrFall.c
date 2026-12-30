#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxWithCooldown(void);
extern void updateActorMotion(s32);
extern s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 playerGrabBaseY;
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void *playerPathNode;
extern void (*D_8023C960)(void);
extern void (*playerModeCallback)(void);

/* Per-frame player state: runs the sound and motion update, and once the animation script ends it checks height against the start height. Near the start it lands and snaps back, switching to mode 0x21 unless the path node has flag 0x20; still high, it holds while button 0x800 is down, otherwise it switches to mode 0x2B. */ void updatePlayerLandOrFall(void) {
    s32 posY;
    s32 startY;
    void *anchor;
    void *pathNode;

    playSfxWithCooldown();
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        anchor = playerAnchorNode;
        posY = *((s32 *)((s8 *)anchor + 0xC));
        startY = playerGrabBaseY;
        posY = posY - 0x70;
        *((s32 *)((s8 *)anchor + 0xC)) = posY;
        if ((posY - startY) < 0x38) {
            pathNode = playerPathNode;
            *((s32 *)((s8 *)anchor + 0xC)) = startY;
            if (!(*((s32 *)((s8 *)pathNode + 0x14)) & 0x20)) {
                prevPlayerMode = playerMode;
                playerMode = 0x21;
                D_8023C960();
                return;
            }
        } else if (buttonsHeld & 0x800) {
            return;
        }
        prevPlayerMode = playerMode;
        playerMode = 0x2B;
        playerModeCallback();
    }
}

