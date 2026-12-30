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

s32 advanceAnimScript();
M2C_UNK updateActorMotion(M2C_UNK);
s32 tryAnchorStep();
M2C_UNK steerPlayerTowardContact();
s32 func_8023232C_code_80232010();
s32 func_802326A8_code_80232010();
s32 func_80232924_code_80232010();
s32 func_802329A4_code_80232010();
M2C_UNK tryPlayerHurtFlash();
M2C_UNK func_8023387C_code_80232010();
extern s32 buttonsPressed;
extern s32 buttonLatchFlags;
extern u16 toggleButtonMask;
extern u16 playerMode;
extern u16 playerAnimId;
extern u16 targetMode;
extern u16 prevPlayerMode;
extern M2C_UNK (*playerIdleEnterHook)(M2C_UNK);

/* Per-frame player animation check: drops to mode 7 when the anchor step fails, runs the special checks while anim 0x22 plays, and otherwise clears the button latch flags and handles anim script end 4. */ void updatePlayerAnimCheck(void) {
    u16 oldMode;

    tryPlayerHurtFlash();
    steerPlayerTowardContact();
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        oldMode = playerMode;
        playerMode = 7;
        prevPlayerMode = oldMode;
        ((void (*)(void)) playerIdleEnterHook)();
    }
    if (playerAnimId == 0x22) {
        if ((func_802326A8_code_80232010() == 0) && (func_8023232C_code_80232010() == 0) && ((targetMode != 0) || (func_802329A4_code_80232010() == 0))) {
            if (func_80232924_code_80232010() != 0) {
                return;
            }
            goto block_14;
        }
    } else {
        if (buttonsPressed & 0x200000) {
            buttonLatchFlags &= 0xFFDFFFFF;
        }
        if (buttonsPressed & toggleButtonMask) {
            buttonLatchFlags &= ~toggleButtonMask;
        }
        buttonLatchFlags &= 0xFFEFFFFF;
block_14:
        if (advanceAnimScript() == 4) {
            func_8023387C_code_80232010();
        }
    }
}

