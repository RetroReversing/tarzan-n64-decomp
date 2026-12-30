extern u8 *assetBlockBase;
void *spawnComponent(void *, s32, s32);

void func_80241480_code_80240000_13E820(void *arg0) {
    u8 *s0 = *(u8 **)((u8 *)arg0 + 0x38);
    u8 *comp;
    *(s16 *)(s0 + 0xA6) = 0;
    comp = spawnComponent(arg0, 0x50, 0x10000000);
    if (comp != NULL) {
        *(s32 *)(comp + 0x44) = 0x200;
        *(s32 *)(comp + 0x34) = 0;
        *(s32 *)(comp + 0x38) = 0x20;
    }
    *(u8 **)(s0 + 0x10) = assetBlockBase + 0x1DF4;
    *(s16 *)(s0 + 0xC) = 0x2000;
    *(s16 *)(s0 + 0xA0) = 0x400;
    *(s32 *)(s0 + 0xB4) = 1;
    *(s32 *)(s0 + 0xA8) = 0x1800;
    *(s32 *)(s0 + 0xAC) = 0x1800;
    *(s32 *)(s0 + 0xB0) = 0x1800;
}
