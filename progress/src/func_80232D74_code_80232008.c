void startPadRumble(s32, s32, s8); /* matched callee */
void func_8016DB90_code_8015C000(s32, s32); /* extern */
extern s32 func_80235F94;
extern void (*D_80235F54)(void);
extern s32 groundHitFlag;
extern s32 playerHurtActive;
extern u16 playerMode;
extern u16 playerStatusFlags;
extern u16 prevPlayerMode;

static inline void setPlayerMode(s32 mode) {
    prevPlayerMode = playerMode;
    playerMode = mode;
    D_80235F54();
}

s32 func_80232D74_code_80232008(void) {
    if (!(playerStatusFlags & 0x2000)) {
        if (playerHurtActive != 0) {
            setPlayerMode(8);
            return 1;
        }
        if (groundHitFlag != 0) {
            func_80235F94 = 2;
            if (playerMode != 8) {
                setPlayerMode(8);
                startPadRumble(0, 8, 8);
                func_8016DB90_code_8015C000(0, 7);
            }
            return 1;
        }
    }
    return 0;
}
