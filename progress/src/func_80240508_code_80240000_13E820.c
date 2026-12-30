extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);
s32 Rand_Range(s32);

void func_80240508_code_80240000_13E820(void *arg0) {
    u8 *s1 = *(u8 **)((u8 *)arg0 + 0x38);
    u8 *s0;
    *(u8 **)(s1 + 0x10) = assetBlockBase + 0x57C;
    *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xC) = 0x2029;
    *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA6) = 0;
    s0 = spawnComponent(arg0, 0x60, 0x20000000);
    if (s0 != NULL) {
        *(s32 *)(s0 + 0xC) = 2;
        *(s32 *)(s0 + 0x14) = Rand_Range(0x40) + 0x80;
        *(s32 *)(s0 + 0x10) = 0;
        *(s32 *)(s0 + 0x28) = 0;
        *(s32 *)(s0 + 0x2C) = 0;
        *(s32 *)(s0 + 0x30) = 0;
        *(s32 *)(s0 + 0x34) = 0;
    }
    *(s32 *)(s1 + 0x18) -= 0x20;
    *(s32 *)(s1 + 0xB4) = 1;
    *(s32 *)(s1 + 0xA8) = 0x1000;
    *(s32 *)(s1 + 0xAC) = 0x1000;
    *(s32 *)(s1 + 0xB0) = 0x1000;
}
