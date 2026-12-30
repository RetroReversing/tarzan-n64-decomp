#include "common_code_80232010.h"

void releaseSoundEmitterSlot(s32 *);
void advanceAnimScript(void);
void updateActorMotion(s32);
s32 tryAnchorStep(void);
s32 tryHurtReaction(void);
void tryPlayerHurtFlash(void);
void setPlayerAnimState(s32);
void updatePlayerSpeedScale(void);
s32 func_80236C44_code_80232010(s32);
s32 func_80236D14_code_80232010(s32);
s32 func_80236DDC_code_80232010(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 playerAnimId;
extern void *playerNode;
extern s32 D_8019223C;
extern s32 D_80192244;
extern s32 playerHurtReactionPending;
extern s32 playerHitSoundHandle;
extern u16 prevPlayerMode;
extern s32 playerSpeed;
extern void (*D_8023C748)(void);
extern void (*D_8023C7A0)(void);
extern void (*D_8023C7A8)(void);
extern void (*D_8023C7B0)(void);
extern void (*D_8023C7B8)(void);
extern void (*D_8023C7D8)(void);
extern s32 D_8023CDB0;

typedef struct {
    char pad0[0x114];
    void *m114;
} Rec_D_801921C8;

typedef struct {
    char pad0[0x14];
    s32 m14;
} Rec_D_801921C8_114;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
} Rec_D_80192188;

#define SET_STATE(state, fn) \
    do { \
        prevPlayerMode = playerMode; \
        playerMode = (state); \
        (fn)(); \
    } while (0)

static __inline__ s32 check_state_f(void) {
    if (!(playerStatusFlags & 0xF000)) {
        if (buttonsPressed & 0x200000) {
            SET_STATE(0xF, D_8023C7B0);
            return 1;
        }
    }
    return 0;
}

/**
 * Rename locals and add a summary comment for updatePlayerMoveState.
 */
void updatePlayerMoveState(void) {
    s32 prevAnimMode = playerMoveDir;
    s32 actionIndex = ((Rec_D_801921C8_114 *)((Rec_D_801921C8 *)playerNode)->m114)->m14 & 0xF;
    s32 minSpeed;

    playerMoveDir = 0;
    tryPlayerHurtFlash();
    minSpeed = 0;
    advanceAnimScript();
    playerSpeed = 0xC8;
    D_80192244 = 0x190;
    if (playerStatusFlags & 0x8000) {
        SET_STATE(0x14, D_8023C7D8);
        return;
    }

    switch (playerMode) {
    case 13:
        if (func_80236C44_code_80232010(actionIndex) != 0) {
            break;
        }
        if (func_80236D14_code_80232010(actionIndex) != 0) {
            break;
        }
        if (func_80236DDC_code_80232010(actionIndex) != 0) {
            break;
        }
        if (tryHurtReaction() != 0) {
            break;
        }
        if (check_state_f() != 0) {
            break;
        }
        updatePlayerSpeedScale();
        if ((buttonsHeld & 0x400) && (playerSpeedScale == 0)) {
            SET_STATE(0xE, D_8023C7A8);
            D_8023CDB0 = 0x19;
            break;
        }
        if (prevAnimMode != playerMoveDir) {
            switch (playerMoveDir) {
            case 1:
                setPlayerAnimState(0x32);
                break;
            case 2:
                setPlayerAnimState(0x35);
                break;
            default:
                switch (prevAnimMode) {
                case 1:
                    setPlayerAnimState(0x34);
                    break;
                case 2:
                    setPlayerAnimState(0x37);
                    break;
                default:
                    setPlayerAnimState(0x25);
                    break;
                }
                break;
            }
        }
        if (D_8019223C > 0xA0) {
            D_8019223C -= 0x10;
            if (D_8019223C < 0xA0) {
                D_8019223C = 0xA0;
            }
        }
        if (D_8019223C < 0xA0) {
            D_8019223C += 0x10;
            if (D_8019223C > 0xA0) {
                D_8019223C = 0xA0;
            }
        }
        break;
    case 15:
        if (func_80236D14_code_80232010(actionIndex) != 0) {
            break;
        }
        func_80236DDC_code_80232010(actionIndex);
        break;
    case 17:
        if (D_8019223C < 0xA0) {
            D_8019223C += 0x10;
            if (D_8019223C > 0xA0) {
                D_8019223C = 0xA0;
            }
        }
        break;
    case 14:
        if (func_80236C44_code_80232010(actionIndex) != 0) {
            break;
        }
        if (func_80236D14_code_80232010(actionIndex) != 0) {
            break;
        }
        if (tryHurtReaction() != 0) {
            break;
        }
        if (check_state_f() != 0) {
            break;
        }
        updatePlayerSpeedScale();
        D_8019223C -= 0x10;
        if (D_8019223C < 0x80) {
            D_8019223C = 0x80;
        }
        switch (playerAnimId) {
        case 0x30:
        case 0x39:
        case 0x3C:
            if (!(buttonsHeld & 0x400)) {
                SET_STATE(0xD, D_8023C7A0);
            }
            break;
        }
    case 21:
        if (D_8019223C < 0x40) {
            D_8019223C = 0x40;
        }
        minSpeed = 4;
        break;
    case 18:
    case 19:
        minSpeed = 0x80;
        break;
    }

    if (minSpeed != 0) {
        if (playerSpeedScale != 0) {
            if (playerSpeedScale < 0) {
                playerSpeedScale += 1;
            } else {
                playerSpeedScale -= 1;
            }
        }
        D_8019223C -= 0x10;
        if (D_8019223C < minSpeed) {
            D_8019223C = minSpeed;
        }
    }
    ((Rec_D_80192188 *)playerMeter)->m1C = D_8019223C;
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        SET_STATE(0x10, D_8023C7B8);
        releaseSoundEmitterSlot(&playerHitSoundHandle);
    }
    if (playerHurtReactionPending != 0) {
        SET_STATE(0x2, D_8023C748);
    }
}
