void setupEntryViewport(void *, s32, s32, void *, s32);
void waitForViewGfxIfActive(void);

extern s32 D_80168714[];
extern s32 D_80172148;
extern void *activeViewDesc;
extern u8 D_8016858C[];
extern u8 D_801685B0[];

void func_80163D6C_code_80163D6C(void) {
    s32 sp18[2];

    sp18[0] = 0;
    sp18[1] = 0;
    waitForViewGfxIfActive();
    if (D_80172148 >= 0) {
        setupEntryViewport(D_8016858C, (s32) sp18, 1, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_801685B0 + (D_80172148 * 0x24), (s32) sp18, D_80168714[D_80172148], *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
        setupEntryViewport(D_8016858C, (s32) sp18, 0, *(u8 **)((u8 *)activeViewDesc + 0x1C) + 0x40, 0);
    }
}
