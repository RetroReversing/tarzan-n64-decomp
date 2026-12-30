/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80165A2C_code_80165A2C();                  /* extern */
s32 func_80165A58_code_80165A58(void);      /* extern */
s32 func_80165A84();                                /* extern */
extern s8 probeMode;

s32 func_80165AE4_code_80165AE4(void) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0_2 = func_80165A84();
    temp_a0 = (temp_s0_2 * 0x46) / 100;
    temp_s0 = temp_a0 + (func_80165A2C_code_80165A2C() * 3);
    if (probeMode != 0xD) {
        return temp_s0 + (func_80165A58_code_80165A58() * 3);
    }
    return temp_s0 + 0xC;
}
