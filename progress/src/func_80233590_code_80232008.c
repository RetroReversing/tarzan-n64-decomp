void startPadRumble(s32, s32, s8);
void func_80169EA8_code_8015C000(s32);
void func_8016DB90_code_8015C000(s32, s32);
void func_8016DF24_code_8015C000(void);
void func_8016F3C8_code_8015C000(s32 *, s32);
void func_80171034_code_8015C000(s32);
void func_80171AA4_code_8015C000(void);
void func_80232E48_code_80232008(void);
void func_80232F64_code_80232008(void);
void func_80232FC0_code_80232008(void);

extern s32 func_80235F94;
extern s32 D_8019218C;
extern void (*D_80235F34)(void);
extern void (*D_80235F54)(void);
extern s32 groundHitFlag;
extern void *playerAnchorNode;
extern s32 playerHurtActive;
extern u16 playerMode;
extern s32 playerNode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

static inline void setMode8(void) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = 8;
    prevPlayerMode = oldMode;
    D_80235F54();
}

static inline void setMode4(void) {
    u16 oldMode;

    oldMode = playerMode;
    playerMode = 4;
    prevPlayerMode = oldMode;
    D_80235F34();
}

static inline void setMode8Arg(s32 mode) {
    prevPlayerMode = playerMode;
    playerMode = mode;
    D_80235F54();
}

static inline s32 checkHurtOrGround(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerHurtActive != 0) {
            setMode8();
            return 1;
        }
        if (groundHitFlag != 0) {
            func_80235F94 = 2;
            if (playerMode != 8) {
                setMode8Arg(8);
                startPadRumble(0, 8, 8);
                func_8016DB90_code_8015C000(0, 7);
            }
            return 1;
        }
    }
    return 0;
}

void func_80233590_code_80232008(void) {
    s32 sp10;

    if (!(playerStatusFlags & 0x2000)) {
        func_80232E48_code_80232008();
        func_80232F64_code_80232008();
        func_80232FC0_code_80232008();
        if (checkHurtOrGround() != 0) {
            return;
        }
        func_80169EA8_code_8015C000(playerNode);
        func_80171AA4_code_8015C000();
        if (D_8019218C != 0) {
            func_8016F3C8_code_8015C000(&sp10, 0x14E);
            if (sp10 != 0) {
                *(s32 *)((s8 *)playerAnchorNode + 0xC) = sp10;
                setMode4();
                D_8019218C = 0;
            } else {
                func_80171034_code_8015C000(1);
            }
        }
    } else {
        func_80171034_code_8015C000(1);
        func_80232F64_code_80232008();
        func_80232FC0_code_80232008();
    }
    func_8016DF24_code_8015C000();
}
