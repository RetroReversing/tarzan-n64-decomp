extern u8 *assetBlockBase;
extern u8 func_80244358_code_80240000_142EF0[];
void *spawnComponent(void *, s32, s32);
void initTaggedComponent(void *, void *);
void freeActor(void *);

void func_80240A8C_code_80240000_13E820(void *arg0) {
    u8 *s1;
    *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA6) = 0;
    s1 = *(u8 **)((u8 *)arg0 + 0x38);
    if (s1 != NULL) {
        u8 *comp = spawnComponent(arg0, 0x4C, 0x10000000);
        *(u8 **)(s1 + 0x10) = assetBlockBase + 0x510;
        *(s32 *)(comp + 0xC) = 7;
        *(s32 *)(comp + 0x18) = 0;
        *(s32 *)(comp + 0x1C) = 0;
        *(s32 *)(comp + 0x20) = 0;
        *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2) = 0x400;
        initTaggedComponent(arg0, func_80244358_code_80240000_142EF0 + 0x14);
    }
    if (*(u16 *)((u8 *)arg0 + 0x44) & 1) {
        freeActor(arg0);
    }
}
