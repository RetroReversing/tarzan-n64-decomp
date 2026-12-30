extern u32 D_801735FC;
extern s32 D_80246968;
extern s32 D_80246994;
extern void func_80001530(s32 arg0, s32 arg1, s32 arg2);

void func_80240A80_code_80240000_142EF0(void) {
    if ((D_801735FC >> 8) == 0x18 && D_80246968 == 0) {
        if (D_80246994 == 2) {
            func_80001530(0x82BF, 0, 0);
            D_80246968 = 1;
        }
        if (D_80246994 == 3) {
            func_80001530(0x82C0, 0, 0);
            D_80246968 = 1;
        }
    }
}
