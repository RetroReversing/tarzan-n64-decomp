#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void updateTaggedActorAnim(s32);
extern s32 advanceAnimScript(void);
extern void updateActorMotion(s32);
extern void tryPlayerHurtFlash(void);
extern s32 setPlayerAnimState(s32);

extern s32 buttonsHeld;
extern s32 buttonsPressed;
extern u16 toggleButtonMask;
extern u16 targetButtonMask;
extern u16 playerStatusFlags;
extern s32 playerLoopCount;
extern u16 playerMode;
extern s32 playerTagCooldown;
extern u8 D_80192284;
extern u16 prevPlayerMode;
extern s32 playerTaggedActor;
extern void (*playerIdleEnterHook)(void);
extern void (*D_8023C7F8)(void);
extern void (*D_8023C808)(void);
extern void (*D_8023C810)(void);
extern void (*D_8023C818)(void);
extern void (*D_8023C828)(void);
extern s32 playerLoopMax;

typedef struct {
    u8 pad0[0x75];
    u8 unk75;
    u8 pad76[0x2];
    s16 unk78;
    u8 pad7A[0x28];
    u16 unkA2;
} Rec_D_801921C8;

typedef struct {
    u8 pad0[0x1E];
    s16 unk1E;
} Rec_D_80192264;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
} Rec_D_8019228C;

extern Rec_D_801921C8 *playerNode;
extern Rec_D_80192264 *playerAnimScript;
extern Rec_D_8019228C *D_8019228C;

static inline s32 helper1(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if ((buttonsHeld & 0x800) && (playerLoopCount >= 3)) {
        prevPlayerMode = playerMode;
        playerMode = 0x18;
        D_8023C7F8();
        return 1;
    }
    if ((buttonsHeld & 0x400) && (playerLoopCount < playerLoopMax)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1A;
        D_8023C808();
        return 1;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x1B;
        D_8023C810();
        return 1;
    }
    return 0;
}

static inline s32 helper2(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (buttonsPressed & targetButtonMask) {
        prevPlayerMode = playerMode;
        playerMode = 0x1E;
        D_8023C828();
        return 1;
    }
    return 0;
}

static inline s32 helper3(void) {
    if (playerStatusFlags & 0xF000) {
        return 0;
    }
    if (D_8019228C == NULL) {
        return 0;
    }
    if (buttonsHeld & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        playerIdleEnterHook();
        return 1;
    }
    if ((buttonsHeld & targetButtonMask) && (D_8019228C->unk14 & 0x10)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1C;
        D_8023C818();
        return 1;
    }
    return 0;
}

/* Per-frame player update: checks the button-driven mode changes, ticks the anim script and motion, and flips the facing flag when the animation calls for it. */ void updatePlayerInputState(void) {
    s32 animId;
    u8 curFacing;

    tryPlayerHurtFlash();
    if (playerTaggedActor != 0) {
        if (helper1()) {
            playerNode->unk78 = 0;
            playerAnimScript->unk1E = 0;
            return;
        }
        if (playerTagCooldown != 0) {
            playerTagCooldown--;
        } else if (helper2()) {
            playerNode->unk78 = 0;
            playerAnimScript->unk1E = 0;
            return;
        }
        updateTaggedActorAnim(playerTaggedActor);
    } else {
        playerTagCooldown = 0;
        if (helper3()) {
            return;
        }
    }
    if ((playerTagCooldown == 0) && !(playerStatusFlags & 0xF000) && (buttonsPressed & toggleButtonMask)) {
        playerNode->unk75 = (u8) ~playerNode->unk75;
    }
    animId = advanceAnimScript();
    if (animId <= 0x40) {
        if (animId >= 0x3F) {
            curFacing = playerNode->unk75;
            if (curFacing != D_80192284) {
                playerNode->unk75 = (u8) ~curFacing;
                playerNode->unkA2 ^= 0x800;
            }
            setPlayerAnimState(animId);
        }
    }
    updateActorMotion(0);
}

