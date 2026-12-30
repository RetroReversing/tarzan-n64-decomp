#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 spawnActor(s32, s32, s32, s32, s32);
s32 advanceAnimScript(void);
s32 updateActorMotion(s32);
s32 tryAnchorStep(void);
s32 tryHurtReaction(void);
s32 func_8023232C_code_80232010(void);
s32 func_80232530_code_80232010(void);
s32 func_802326A8_code_80232010(void);
void setPlayerAnimState(s32);
extern s32 buttonsHeld;
extern void *playerActor;
extern u16 playerMode;
extern u16 playerAnimId;
extern u16 prevPlayerMode;
extern void (*playerIdleEnterHook)(void);

static __inline__ s32 func_8019BD6C_inline(void) {
    u16 temp;

    if (tryAnchorStep() == 0) {
        temp = playerMode;
        playerMode = 7;
        prevPlayerMode = temp;
        playerIdleEnterHook();
        return 1;
    }
    return 0;
}

/* Per-frame player animation update: runs the hurt, input and anchor checks, then advances the animation
 * script and reacts to its events (spawns an actor on event 4, picks the next state on event 18). */
void updatePlayerAnimEvents(void) {
    s32 animEvent;
    s32 modeEntered;

    if (tryHurtReaction() == 0) {
        if (func_8023232C_code_80232010() == 0) {
            if (((((playerAnimId == 0x7B) | (playerAnimId == 0x80)) == 0) || (func_80232530_code_80232010() == 0)) && (func_802326A8_code_80232010() == 0)) {
                updateActorMotion(1);
                modeEntered = func_8019BD6C_inline();
                if (modeEntered == 0) {
                    animEvent = advanceAnimScript();
                    switch (animEvent) {
                    case 18:
                        switch (playerMode) {
                        case 40:
                            if (!(buttonsHeld & 0x400000)) {
                                if (buttonsHeld & 0x800000) {
                                    setPlayerAnimState(0x7C);
                                    playerMode = 0x29;
                                    return;
                                }
                                setPlayerAnimState(0x7B);
                                return;
                            }
                            break;
                        case 41:
                            if (!(buttonsHeld & 0x800000)) {
                                if (buttonsHeld & 0x400000) {
                                    setPlayerAnimState(0x78);
                                    playerMode = 0x28;
                                    return;
                                }
                                setPlayerAnimState(0x80);
                                return;
                            }
                            break;
                        }
                        break;
                    case 4:
                        spawnActor(0, 0, 0, 0x10, 0x11);
                        return;
                    case 8:
                        if (playerActor != NULL) {
                            *(s16 *)((s8 *)playerActor + 0x48) = 7;
                        }
                        goto block_29;
                    }
                }
            }
        } else {
block_29:
            playerActor = NULL;
        }
    }
}

