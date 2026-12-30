#include "common.h"

typedef struct { char p[0xD]; u8 mD; char p1[6]; s32 m14; s32 m18; s32 m1C; s32 m20; s32 m24; s32 p2; s32 m2C; } A_;
typedef struct { char p[0xC]; s32 mC; char p2[4]; s16 m14; s16 m16; } B_;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3i;
typedef struct {
    char pad0[0x14];
    Vec3i pos;
    char pad20[0xE4];
    void *sfxOwner;
    char pad108[0xC];
    void *m114;
} PlayerNode;

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern A_ *playerMeter;
extern u16 playerStatusFlags;
extern s32 playerMoveDir;
extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 playerAnimId;
extern PlayerNode *playerNode;
extern s32 playerHurtActive;
extern s32 D_8019223C;
extern B_ *playerAnimScript;
extern s32 hitSoundEmitterSlot;
extern u16 prevPlayerMode;
extern s32 D_80236738;
extern s32 D_8023673C;
extern s32 D_80236740;
extern s32 D_80192244;
extern s32 playerSpeed;

extern void (*D_8023658C)(void);
extern void (*D_80236594)(void);
extern void (*D_8023659C)(void);
extern void (*D_802365BC)(void);

extern s32 D_802365D4;
extern s32 D_802365FC;
extern s32 D_80236604;
extern s32 D_80236608;
extern s32 D_80236610;

void func_80234DB0_code_80232008(void);
void *playSfxAt(s32 sfxId, void **owner, Vec3i *pos);
void releaseSoundEmitterSlot(s32 *emitterSlot);
s32 func_8016DF24_code_8015C000(void);
void func_801701DC_code_8015C000(s32);
s32 func_80171928_code_8015C000(void);
s32 func_8023506C_code_80232008(s32);
s32 func_802351E0_code_80232008(s32);
s32 func_802352F8_code_80232008(s32);

static inline s32 tryHurt(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerHurtActive != 0) {
            u16 oldMode = playerMode;
            playerMode = 8;
            prevPlayerMode = oldMode;
            D_802365BC();
            return 1;
        }
        return 0;
    }
    return 0;
}

static inline s32 tryMode4(void) {
    if (buttonsPressed & 0x200000) {
        u16 oldMode = playerMode;
        playerMode = 4;
        prevPlayerMode = oldMode;
        D_8023659C();
        return 1;
    }
    return 0;
}

#define PLAY_ANIM(anim, script) \
    do { \
        s32 _a = (anim); \
        playerAnimScript->mC = (script); \
        playerAnimId = _a; \
        playerAnimScript->m14 = -1; \
        playerAnimScript->m16 = -1; \
        func_8016DF24_code_8015C000(); \
    } while (0)

/* Per-frame player mode update: runs the active mode handler, plays move anims and sfx, and drains the boost meter. */ void updatePlayerModeAndMeter(void) {
    s32 oldDir;
    s32 moveKind;
    s32 decayTarget;

    oldDir = playerMoveDir;
    moveKind = *(s32 *)((u8 *)playerNode->m114 + 0x14) & 0xF;
    playerMoveDir = 0;
    func_8016DF24_code_8015C000();
    playerSpeed = 0xC8;
    D_80192244 = 0x190;
    decayTarget = 0;

    switch (playerMode) {
    case 2:
        if (!func_8023506C_code_80232008(moveKind) &&
            !func_802351E0_code_80232008(moveKind) &&
            !func_802352F8_code_80232008(moveKind) &&
            !tryHurt() &&
            !tryMode4()) {
            func_80234DB0_code_80232008();

            if (!(buttonsHeld & 0x400)) {
                D_8023673C = 0;
            }
            if ((buttonsHeld & 0x400) && playerSpeedScale == 0) {
                u16 oldMode = playerMode;
                playerMode = 3;
                prevPlayerMode = oldMode;
                D_80236594();
                D_8023673C = 0xA;
                break;
            }

            if (oldDir != playerMoveDir) {

                switch (playerMoveDir) {
                case 1:
                    PLAY_ANIM(0xC, D_802365FC);
                    break;
                case 2:
                    PLAY_ANIM(0xF, D_80236608);
                    break;
                default:
                    switch (oldDir) {
                    case 1:
                        PLAY_ANIM(0xE, D_80236604);
                        break;
                    case 2:
                        PLAY_ANIM(0x11, D_80236610);
                        break;
                    default:
                        PLAY_ANIM(0x2, D_802365D4);
                        break;
                    }
                    break;
                }

            }
            if (!(playerStatusFlags & 0x2000)) {
                if (buttonsHeld & 0x400000) {
                    if (D_80236738 == 0 && D_80236740 == 0) {
                        playSfxAt(0xC6, &playerNode->sfxOwner, &playerNode->pos);
                        D_80236740 = 0x3C;
                        D_80236738 = 1;
                    }
                } else {
                    if (D_80236738 != 0) {
                        playSfxAt(0xC5, &playerNode->sfxOwner, &playerNode->pos);
                    }
                    D_80236740 = 0;
                    D_80236738 = 0;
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
        }
        break;
    case 4:
        if (!func_802351E0_code_80232008(moveKind)) {
            func_802352F8_code_80232008(moveKind);
        }
        break;
    case 6:
        if (D_8019223C < 0xA0) {
            D_8019223C += 0x10;
            if (D_8019223C > 0xA0) {
                D_8019223C = 0xA0;
            }
        }
        break;
    case 3:
        if (func_8023506C_code_80232008(moveKind) ||
            func_802351E0_code_80232008(moveKind) ||
            tryHurt() ||
            tryMode4()) {
            break;
        }
        func_80234DB0_code_80232008();
        D_8019223C -= 0x10;
        if (D_8019223C < 0x60) {
            D_8019223C = 0x60;
        }
        switch (playerAnimId) {
        case 0xA:
        case 0x13:
        case 0x16:
            if (!(buttonsHeld & 0x400)) {
                u16 oldMode = playerMode;
                playerMode = 2;
                prevPlayerMode = oldMode;
                D_8023658C();
            }
            break;
        }
    case 7:
    case 8:
        decayTarget = 0x60;
        break;
    }

    if (decayTarget != 0) {
        if (playerSpeedScale != 0) {
            if (playerSpeedScale < 0) {
                playerSpeedScale++;
            } else {
                playerSpeedScale--;
            }
        }
        D_8019223C -= 0x10;
        if (D_8019223C < decayTarget) {
            D_8019223C = decayTarget;
        }
    }

    playerMeter->m1C = D_8019223C;
    func_801701DC_code_8015C000(1);
    if (func_80171928_code_8015C000() == 0) {
        releaseSoundEmitterSlot(&hitSoundEmitterSlot);
    }
}
