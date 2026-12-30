extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);
void func_80167D1C_code_8015C000(void *);

void func_80241140_code_80240000_13E820(void *arg0) {
    u8 *v1 = *(u8 **)((u8 *)arg0 + 0x38);
    u8 *comp;
    u8 *s0;
    *(u8 **)(v1 + 0x10) = assetBlockBase + 0x1D88;
    *(s16 *)(v1 + 0xC) = 0;
    comp = spawnComponent(arg0, 0x4C, 0x10000000);
    if (comp != NULL) {
        *(s32 *)(comp + 0xC) = 5;
    }
    s0 = spawnComponent(arg0, 0x60, 0x20000000);
    if (s0 != NULL) {
        *(s32 *)(s0 + 0xC) = 2;
        *(s32 *)(s0 + 0x14) = 0x100;
        *(s32 *)(s0 + 0x10) = 0;
        *(s32 *)(s0 + 0x28) = 0;
        *(s32 *)(s0 + 0x2C) = 1;
        *(s32 *)(s0 + 0x30) = 0;
        *(s32 *)(s0 + 0x34) = 0;
    }
    func_80167D1C_code_8015C000(arg0);
    *(s32 *)(s0 + 0x10) = 0;
    *(s32 *)(s0 + 0x20) = 0;
}
