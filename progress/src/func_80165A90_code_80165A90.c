extern u16 D_800DD22E;
extern u16 D_800DD230;

s32 func_80165A90_code_80165A90(void) {
    if (D_800DD22E == 0) {
        return 100;
    }
    return (D_800DD230 * 100) / D_800DD22E;
}
