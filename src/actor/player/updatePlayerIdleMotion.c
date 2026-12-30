#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#endif

u32 Rand_Range(u32); /* matched callee */
s32 advanceAnimScript(void); /* matched callee */
s32 tryEnterMode10OnHold(void); /* matched callee */
s32 tryEnterMode50OnHold(void); /* matched callee */
s32 tryEnterMode51OnHold(void); /* matched callee */
void startPlayerAnim(s32); /* matched callee */
s32 func_80232644_code_80232010();
s32 tryTurnOnToggleButton();
s32 tryEnterTargetedMode();
s32 tryEnterMode52OnHold();
s32 tryEnterMode35OnHold();
s32 func_80232F9C_code_80232018_B42F8();
s32 tryPlayerHurtReaction();
M2C_UNK updateActorMotion(M2C_UNK);
extern s32 buttonsHeld;
extern s16 playerIdleTimer;
extern u16 playerStatusFlags;
extern void (*D_8023C9D0)(void);
extern u16 playerMode;
extern u16 prevPlayerMode;

static inline s32 helper_mode2f(void) {
    u16 temp_v0;

    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsHeld & 0x100000) {
        temp_v0 = playerMode;
        playerMode = 0x2F;
        prevPlayerMode = temp_v0;
        D_8023C9D0();
        return 1;
    }
    return 0;
}

/* Runs the player's idle motion when no other state takes over; when the idle timer runs out, starts a random idle animation (4, 5 or 6). */ void updatePlayerIdleMotion(void) {
    s32 idleAnimId;
    u32 randRoll;

    if ((tryPlayerHurtReaction() == 0) && (func_80232644_code_80232010() == 0) && (tryEnterTargetedMode() == 0) && (tryTurnOnToggleButton() == 0) && (helper_mode2f() == 0) && (tryEnterMode10OnHold() == 0) && (tryEnterMode52OnHold() == 0) && (tryEnterMode35OnHold() == 0) && (tryEnterMode50OnHold() == 0) && (tryEnterMode51OnHold() == 0)) {
        updateActorMotion(1);
        if ((func_80232F9C_code_80232018_B42F8() == 0) && (advanceAnimScript() != 0)) {
            if (playerIdleTimer-- < 0) {
                randRoll = Rand_Range(8U);
                if ((randRoll == 0) || ((idleAnimId = 5, ((randRoll < 3U) == 0)) && (idleAnimId = 6, ((randRoll < 5U) == 0)))) {
                    idleAnimId = 4;
                }
                startPlayerAnim(idleAnimId);
            }
        }
    }
}

