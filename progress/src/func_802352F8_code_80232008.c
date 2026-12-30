extern s32 playerSpeedScale;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern void (*D_802365BC)(void);
extern void func_8016DB90_code_8015C000(s32, s32);

s32 func_802352F8_code_80232008(s32 moveKind) {
    switch (moveKind) {
    case 8:
        func_8016DB90_code_8015C000(0, 6);
        {
            u16 oldMode = playerMode;
            playerMode = moveKind;
            prevPlayerMode = oldMode;
            D_802365BC();
        }
        return 1;
    case 9:
        if (playerSpeedScale < 9) {
            u16 oldMode = playerMode;
            playerMode = 8;
            prevPlayerMode = oldMode;
            D_802365BC();
            func_8016DB90_code_8015C000(0, 6);
        }
        return 1;
    case 10:
        if (playerSpeedScale >= -8) {
            u16 oldMode = playerMode;
            playerMode = 8;
            prevPlayerMode = oldMode;
            D_802365BC();
            func_8016DB90_code_8015C000(0, 6);
        }
        return 1;
    default:
        return 0;
    }
}
