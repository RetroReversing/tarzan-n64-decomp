#include "decompdecomp_sync_78c95a209fd89b0c4ebe.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Pos3;

typedef struct {
    u8 pad0[0x14];
    Pos3 pos;
} NodePos;

typedef struct {
    u8 pad0[0x38];
    NodePos *unk38;
} HolderObj;

typedef void (*ModeFn)(void);

void startPadRumble(s32, s32, s8);
void func_80169EA8_code_8015C000(void *);
void recordHitScore(s32, s32);
void func_8016DF24_code_8015C000(void);
s32 func_80171928_code_8015C000(void);
void func_80232E48_code_80232008(void);
void func_80232F64_code_80232008(void);
void func_80232FC0_code_80232008(void);

extern s32 playerHoldMode;
extern HolderObj *func_802447D8_code_80240000_101A70;
extern ModeFn D_80235F2C;
extern ModeFn D_80235F34;
extern ModeFn D_80235F54;
extern s32 D_80235FA4;
extern s32 buttonsPressed;
extern s32 groundHitFlag;
extern s32 playerHurtActive;
extern u16 playerMode;
extern NodePos *playerNode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

static inline void setMode3(void) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = 3;
    prevPlayerMode = oldMode;
    D_80235F2C();
}

static inline void setMode4(void) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = 4;
    prevPlayerMode = oldMode;
    D_80235F34();
}

static inline void setMode8(void) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = 8;
    prevPlayerMode = oldMode;
    D_80235F54();
}

static inline void setMode8Arg(s32 mode) {
    prevPlayerMode = playerMode;
    playerMode = mode;
    D_80235F54();
}

static inline s32 checkBtnMode(void) {
    if (buttonsPressed & 0x200000) {
        setMode3();
        return 1;
    }
    return 0;
}

static inline s32 checkHurtOrGround(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerHurtActive != 0) {
            setMode8();
            return 1;
        }
        if (groundHitFlag != 0) {
            playerHoldMode = 2;
            if (playerMode != 8) {
                setMode8Arg(8);
                startPadRumble(0, 8, 8);
                recordHitScore(0, 7);
            }
            return 1;
        }
    }
    return 0;
}

/* Per-frame player update: handles the button and hurt/ground mode changes, drives the hold animation, eases the player meter and follows the holder object when one is set. */ void updatePlayerFrameLoop(void) {
    if (!(playerStatusFlags & 0x2000)) {
        func_80232E48_code_80232008();
        if (checkBtnMode() != 0) {
            return;
        }
        if (checkHurtOrGround() != 0) {
            return;
        }
        func_80169EA8_code_8015C000(playerNode);
        if (func_80171928_code_8015C000() == 0) {
            setMode4();
            return;
        }
    }
    if (D_80235FA4 != 0) {
        if (func_802447D8_code_80240000_101A70 != NULL) {
            playerNode->pos = func_802447D8_code_80240000_101A70->unk38->pos;
        }
    } else {
        func_8016DF24_code_8015C000();
    }
    func_80232F64_code_80232008();
    func_80232FC0_code_80232008();
}

