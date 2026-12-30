void *findComponentByTag(void *owner, s32 flagsAndTag);

void func_802411EC_code_80240000_13E820(void *arg0) {
    void *comp;
    if (findComponentByTag(arg0, 0x20000000) == NULL) {
        return;
    }
    comp = findComponentByTag(arg0, 0x10000000);
    if (comp == NULL) {
        return;
    }
    if (*(s32 *)((u8 *)comp + 0xC) == 5 && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0x18) >= -0xFF) {
        *(s32 *)((u8 *)comp + 0xC) = 6;
        return;
    }
    *(u16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2) += 0x40;
}
