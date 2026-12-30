#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

u32 Rand_Range(M2C_UNK);
s32 advanceAnimScript();
M2C_UNK updateActorMotion(M2C_UNK);
s32 tryAnchorStep();
s32 func_8023232C_code_80232010();
s32 func_80232530_code_80232010();
s32 func_802326A8_code_80232010();
s32 func_80232924_code_80232010();
s32 func_802329A4_code_80232010();
s32 func_80232A20_code_80232010();
s32 func_80232AAC_code_80232010();
s32 func_80232C1C_code_80232010();
s32 func_80232CAC_code_80232010();
s32 tryHurtReaction();
M2C_UNK setPlayerAnimState(M2C_UNK);
extern u16 playerIdleTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);

/* Fallback player state, run when no hurt or special handler claims the frame: updates motion,
   tries an anchor step (switching to mode 7), otherwise counts down the idle timer and picks a random idle animation. */
void updatePlayerIdleState(void) {
    M2C_UNK animState;
    s32 anchored;
    u16 oldMode;
    u16 oldTimer;
    u32 randomRoll;

    if ((tryHurtReaction() == 0) && (func_802326A8_code_80232010() == 0) && (func_80232530_code_80232010() == 0) && (func_8023232C_code_80232010() == 0) && (func_80232924_code_80232010() == 0) && (func_802329A4_code_80232010() == 0) && (func_80232C1C_code_80232010() == 0) && (func_80232CAC_code_80232010() == 0) && (func_80232A20_code_80232010() == 0) && (func_80232AAC_code_80232010() == 0)) {
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            ((void (*)(void)) playerIdleEnterHook)();
            anchored = 1;
        } else {
            anchored = 0;
        }
        if ((anchored == 0) && (advanceAnimScript() != 0)) {
            oldTimer = playerIdleTimer;
            playerIdleTimer = oldTimer - 1;
            if ((s16) oldTimer < 0) {
                randomRoll = Rand_Range(8);
                if ((randomRoll == 0) || ((animState = 6, ((randomRoll < 3U) == 0)) && (animState = 7, ((randomRoll < 5U) == 0)))) {
                    animState = 5;
                }
                setPlayerAnimState(animState);
            }
        }
    }
}

