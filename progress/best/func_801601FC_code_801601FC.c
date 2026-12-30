/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void drawScreenWidthText(s16, s16); /* matched callee */
void func_801601FC_code_801601FC(s32 arg0, u8 *arg1) {
    s16 var_a1;

    if (*arg1 == 0) {
        var_a1 = 0xC3;
    } else {
        drawScreenWidthText(-1, 0xBC);
        var_a1 = 0xCA;
    }
    drawScreenWidthText(-1, var_a1);
}
