typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u16 unkE;
    s32 unk10;
    u8 pad14[0x1C];
    s32 unk30;
} UnkSub_4754;

typedef struct {
    u8 pad0[0x38];
    UnkSub_4754 *unk38;
} UnkArg_4754;

extern s32 D_800E18A4;
extern s32 func_8000B464(UnkArg_4754 *arg0, s32 arg1, s32 arg2);

void func_80244754_code_80240000_142EF0(UnkArg_4754 *arg0) {
    if (func_8000B464(arg0, 0x4C, 0x10000000) != 0) {
        arg0->unk38->unk10 = D_800E18A4 + 0x21C0;
        arg0->unk38->unkC = 0x2007;
        arg0->unk38->unkE |= 0x400;
        arg0->unk38->unkE |= 0x21;
        arg0->unk38->unk30 = 0xFFF;
    }
}
