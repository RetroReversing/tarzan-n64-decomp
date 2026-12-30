#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
s32 advanceAnimScript(void);
void releaseSoundEmitterSlot(s32 *);
s32 tryAnchorStep(void);
void startPlayerAnim(s32);
s32 tryPlayerModeTransition(s32);
s32 tryPlayerHurtReaction(void);
void func_802334C0_code_80232018_B42F8(void);
void func_80237458_code_80232018_B42F8(void);
s32 func_80237618_code_80232018_B42F8(s32);
s32 tryPlayerSpeedMode(s32);
void updateActorMotion(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern void *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;
extern u16 playerAnimId;
extern s32 D_8019223C;
extern s32 D_80192244;
extern s32 playerHurtReactionPending;
extern s32 playerHitSoundHandle;
extern s32 playerSpeed;
extern void (*D_8023C868)(void);
extern void (*D_8023C8C8)(void);
extern void (*D_8023C8D0)(void);
extern void (*D_8023C8D8)(void);
extern void (*D_8023C8E0)(void);
extern void (*D_8023C900)(void);
extern s32 D_8023D518;
extern u16 playerMode;
extern void *playerNode;
extern u16 prevPlayerMode;

typedef struct {
    char pad0[0xA8];
    s32 mA8;
    s32 mAC;
    s32 mB0;
    char padB4[0x114 - 0xB4];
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

static __inline__ s32 check_state_10(void) {
    if (!(playerStatusFlags & 0xF000)) {
        if (buttonsPressed & 0x200000) {
            SET_STATE(0x10, D_8023C8D8);
            return 1;
        }
    }
    return 0;
}

/* Per-frame update for the player's ground movement state: applies run/walk speed and turn animations, and hands off to other states when the button or hurt checks say so. */ void updatePlayerGroundMove(void) {
    s32 prevMoveDir = playerMoveDir;
    s32 actionIdx = ((Rec_D_801921C8_114 *)((Rec_D_801921C8 *)playerNode)->m114)->m14 & 0xF;
    s32 minSpeedFloor;

    playerMoveDir = 0;
    ((Rec_D_801921C8 *)playerNode)->mA8 += 0x80;
    if (((Rec_D_801921C8 *)playerNode)->mA8 >= 0x1700) {
        ((Rec_D_801921C8 *)playerNode)->mA8 = 0x1700;
    }
    ((Rec_D_801921C8 *)playerNode)->mAC = ((Rec_D_801921C8 *)playerNode)->mB0 = ((Rec_D_801921C8 *)playerNode)->mA8;
    func_802334C0_code_80232018_B42F8();
    minSpeedFloor = 0;
    advanceAnimScript();
    playerSpeed = 0xC8;
    D_80192244 = 0x190;
    if (playerStatusFlags & 0x8000) {
        SET_STATE(0x15, D_8023C900);
        return;
    }

    switch (playerMode) {
    case 14:
        if (func_80237618_code_80232018_B42F8(actionIdx) != 0) {
            break;
        }
        if (tryPlayerSpeedMode(actionIdx) != 0) {
            break;
        }
        if (tryPlayerModeTransition(actionIdx) != 0) {
            break;
        }
        if (tryPlayerHurtReaction() != 0) {
            break;
        }
        if (check_state_10() != 0) {
            break;
        }
        func_80237458_code_80232018_B42F8();
        if ((buttonsHeld & 0x400) && (playerSpeedScale == 0)) {
            SET_STATE(0xF, D_8023C8D0);
            D_8023D518 = 0x19;
            break;
        }
        if (prevMoveDir != playerMoveDir) {
            switch (playerMoveDir) {
            case 1:
                startPlayerAnim(0x2F);
                break;
            case 2:
                startPlayerAnim(0x32);
                break;
            default:
                switch (prevMoveDir) {
                case 1:
                    startPlayerAnim(0x31);
                    break;
                case 2:
                    startPlayerAnim(0x34);
                    break;
                default:
                    startPlayerAnim(0x22);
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
    case 16:
        if (tryPlayerSpeedMode(actionIdx) != 0) {
            break;
        }
        tryPlayerModeTransition(actionIdx);
        break;
    case 18:
        if (D_8019223C < 0xA0) {
            D_8019223C += 0x10;
            if (D_8019223C > 0xA0) {
                D_8019223C = 0xA0;
            }
        }
        break;
    case 15:
        if (func_80237618_code_80232018_B42F8(actionIdx) != 0) {
            break;
        }
        if (tryPlayerSpeedMode(actionIdx) != 0) {
            break;
        }
        if (tryPlayerHurtReaction() != 0) {
            break;
        }
        if (check_state_10() != 0) {
            break;
        }
        func_80237458_code_80232018_B42F8();
        D_8019223C -= 0x10;
        if (D_8019223C < 0x60) {
            D_8019223C = 0x60;
        }
        switch (playerAnimId) {
        case 0x2D:
        case 0x36:
        case 0x39:
            if (!(buttonsHeld & 0x400)) {
                SET_STATE(0xE, D_8023C8C8);
            }
            break;
        }
    case 22:
        if (D_8019223C < 0x40) {
            D_8019223C = 0x40;
        }
        minSpeedFloor = 4;
        break;
    case 19:
    case 20:
        minSpeedFloor = 0x60;
        break;
    }

    if (minSpeedFloor != 0) {
        if (playerSpeedScale != 0) {
            if (playerSpeedScale < 0) {
                playerSpeedScale += 1;
            } else {
                playerSpeedScale -= 1;
            }
        }
        D_8019223C -= 0x10;
        if (D_8019223C < minSpeedFloor) {
            D_8019223C = minSpeedFloor;
        }
    }
    ((Rec_D_80192188 *)playerMeter)->m1C = D_8019223C;
    updateActorMotion(1);
    if (tryAnchorStep() == 0) {
        SET_STATE(0x11, D_8023C8E0);
        releaseSoundEmitterSlot(&playerHitSoundHandle);
    }
    if (playerHurtReactionPending != 0) {
        SET_STATE(0x2, D_8023C868);
    }
}

