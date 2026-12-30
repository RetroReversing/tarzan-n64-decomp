#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 spawnActor(s32, s32, s32, s32, s32);
s32 advanceAnimScript(void);
s32 updateActorMotion(s32);
s32 func_802331C4_code_80232018_B42F8(void);
s32 func_8023234C_code_80232018_B42F8(void);
s32 func_8023243C_code_80232018_B42F8(void);
s32 func_80232644_code_80232018_B42F8(void);
void func_80233528_code_80232018_B42F8(s32);
extern s32 buttonsHeld;
extern void *playerActor;
extern u16 playerMode;
extern u16 playerAnimId;
extern void *playerAnimScript;

/* Runs the player's animation for one frame when no special mode is active, then reacts to the animation event: switches between the hold and release animations on button input, spawns an actor, or clears the pending actor. */ void updatePlayerAnimEventState(void) {
    s32 animEvent;

    if (func_802331C4_code_80232018_B42F8() == 0) {
        if (func_8023234C_code_80232018_B42F8() == 0) {
            if (((((playerAnimId == 0x86) | (playerAnimId == 0x8B)) == 0) || (func_8023243C_code_80232018_B42F8() == 0)) && (func_80232644_code_80232018_B42F8() == 0)) {
                updateActorMotion(1);
                animEvent = advanceAnimScript();
                switch (animEvent) {
                case 18:
                    switch (playerMode) {
                    case 0x32:
                        if (!(buttonsHeld & 0x400000)) {
                            if (buttonsHeld & 0x800000) {
                                func_80233528_code_80232018_B42F8(0x87);
                                playerMode = 0x33;
                                return;
                            }
                            func_80233528_code_80232018_B42F8(0x86);
                            return;
                        }
                        goto stop_anim;
                    case 0x33:
                        if (buttonsHeld & 0x800000) {
stop_anim:
                            *(s16 *)((s8 *)playerAnimScript + 0x16) = -1;
                            return;
                        } else if (buttonsHeld & 0x400000) {
                            func_80233528_code_80232018_B42F8(0x83);
                            playerMode = 0x32;
                            return;
                        } else {
                            func_80233528_code_80232018_B42F8(0x8B);
                            return;
                        }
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
        } else {
block_29:
            playerActor = NULL;
        }
    }
}

