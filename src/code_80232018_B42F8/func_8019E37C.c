#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void playSfxWithCooldown(void);
extern void updateActorMotion(s32);
extern s32 advanceAnimScript(void);
extern s32 buttonsHeld;
extern s32 playerTimerStart;
extern u16 playerMode;
extern void *playerAnchorNode;
extern u16 prevPlayerMode;
extern void *playerPathNode;
extern void (*D_8023C960)(void);
extern void (*playerModeCallback)(void);

void func_8019E37C(void) {
    s32 y;
    s32 landY;
    void *p;
    void *path;

    playSfxWithCooldown();
    updateActorMotion(1);
    if (advanceAnimScript() == 8) {
        p = playerAnchorNode;
        y = *((s32 *)((s8 *)p + 0xC));
        landY = playerTimerStart;
        y = y - 0x70;
        *((s32 *)((s8 *)p + 0xC)) = y;
        if ((y - landY) < 0x38) {
            path = playerPathNode;
            *((s32 *)((s8 *)p + 0xC)) = landY;
            if (!(*((s32 *)((s8 *)path + 0x14)) & 0x20)) {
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

