extern u8 *assetBlockBase;
extern u8 initScaleEffectActor[];
void *spawnComponent(void *, s32, s32);
void initTaggedComponent(void *, void *);
void freeActor(void *);

void func_80241268_code_80240000_13E820(void *arg0) {
    u8 *s0;
    *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA6) = 0;
    s0 = *(u8 **)((u8 *)arg0 + 0x38);
    if (s0 != NULL) {
        u8 *comp = spawnComponent(arg0, 0x4C, 0x10000000);
        *(u8 **)(s0 + 0x10) = assetBlockBase + 0xA8C;
        *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2) = 0;
        *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA0) = 0;
        *(s32 *)(comp + 0x18) = *(s16 *)(*(u8 **)((u8 *)arg0 + 0x38) + 0xA2);
        initTaggedComponent(arg0, initScaleEffectActor + 0x4C);
        *(s32 *)(comp + 0x10) = 7;
        *(s32 *)(comp + 0x14) = 1;
        *(s32 *)(comp + 0x1C) = 0;
    }
    if (*(u16 *)((u8 *)arg0 + 0x44) & 1) {
        freeActor(arg0);
    }
}
