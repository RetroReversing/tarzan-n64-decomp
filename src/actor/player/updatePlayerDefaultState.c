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

u32 setPlayerAnimState(M2C_UNK);
s32 advanceAnimScript();
M2C_UNK updateActorMotion(M2C_UNK);
s32 tryAnchorStep();
s32 func_8023232C_code_80232010();
s32 func_80232530_code_80232010();
s32 tryHurtReaction();
s32 func_802326A8_code_80232010();
s32 func_80232924_code_80232010();
s32 func_80232C1C_code_80232010();
s32 func_80232CAC_code_80232010();
s32 func_80232A20_code_80232010();
s32 func_80232AAC_code_80232010();

extern u16 playerIdleTimer;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);

/* Default player update, run when no hurt, target or action handler takes the frame: moves the actor, drops to mode 7 if the anchor step fails, otherwise advances the animation script and counts down the idle timer. */ void updatePlayerDefaultState(void) {
    s32 switchedMode;
    u16 oldMode;
    u16 oldIdleTimer;

    if ((tryHurtReaction() == 0) &&
        (func_80232530_code_80232010() == 0) &&
        (func_8023232C_code_80232010() == 0) &&
        (func_802326A8_code_80232010() == 0) &&
        (func_80232924_code_80232010() == 0) &&
        (func_80232A20_code_80232010() == 0) &&
        (func_80232AAC_code_80232010() == 0) &&
        (func_80232C1C_code_80232010() == 0) &&
        (func_80232CAC_code_80232010() == 0)) {
        updateActorMotion(1);
        if (tryAnchorStep() == 0) {
            oldMode = playerMode;
            playerMode = 7;
            prevPlayerMode = oldMode;
            ((void (*)(void)) playerIdleEnterHook)();
            switchedMode = 1;
        } else {
            switchedMode = 0;
        }
        if ((switchedMode == 0) && (advanceAnimScript() != 0)) {
            oldIdleTimer = playerIdleTimer;
            playerIdleTimer = oldIdleTimer - 1;
            if ((s16) oldIdleTimer < 0) {
                setPlayerAnimState(0x9F);
            }
        }
    }
}

