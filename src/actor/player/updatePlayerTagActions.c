#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
extern void updateTaggedActorAnim(s32);
extern s32 advanceAnimScript(void);
extern void updateActorMotion(s32);
extern void func_802334C0_code_80232018_B42F8(void);
extern s32 func_80233528_code_80232018_B42F8(s32);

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
extern void (*playerModeChangeCallback)(void);
extern void (*D_8023C920)(void);
extern void (*D_8023C930)(void);
extern void (*D_8023C938)(void);
extern void (*D_8023C940)(void);
extern void (*D_8023C950)(void);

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
        playerMode = 0x19;
        D_8023C920();
        return 1;
    }
    if ((buttonsHeld & 0x400) && (playerLoopCount < 0xD)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1B;
        D_8023C930();
        return 1;
    }
    if (buttonsPressed & 0x200000) {
        prevPlayerMode = playerMode;
        playerMode = 0x1C;
        D_8023C938();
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
        playerMode = 0x1F;
        D_8023C950();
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
        playerModeChangeCallback();
        return 1;
    }
    if ((buttonsHeld & targetButtonMask) && (D_8019228C->unk14 & 0x10)) {
        prevPlayerMode = playerMode;
        playerMode = 0x1D;
        D_8023C940();
        return 1;
    }
    return 0;
}

/* Per-frame player step while tagged to an actor: checks the tag-mode buttons (each sets a new player mode and clears the anim script), runs the tagged actor's animation, handles the facing toggle, then advances the anim script and motion. */ void updatePlayerTagActions(void) {
    s32 animId;
    u8 curFacing;

    func_802334C0_code_80232018_B42F8();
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
    if ((playerTagCooldown == 0) && (buttonsPressed & toggleButtonMask)) {
        playerNode->unk75 = (u8) ~playerNode->unk75;
    }
    animId = advanceAnimScript();
    if (animId < 0x3E) {
        if (animId >= 0x3C) {
            curFacing = playerNode->unk75;
            if (curFacing != D_80192284) {
                playerNode->unk75 = (u8) ~curFacing;
                playerNode->unkA2 ^= 0x800;
            }
            func_80233528_code_80232018_B42F8(animId);
        }
    }
    updateActorMotion(0);
}

