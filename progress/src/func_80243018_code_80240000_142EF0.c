typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    u8 padE[0x2];
    s32 unk10;
    u8 pad14[0x4];
    s32 unk18;
    u8 pad1C[0x8A];
    s16 unkA6;
} Sub3018_38;

typedef struct {
    u8 pad0[0x38];
    Sub3018_38 *unk38;
} Obj3018;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Rec3018;

extern s32 D_800E18A4;
extern Rec3018 *func_8000B464(Obj3018 *arg0, s32 arg1, s32 arg2);
extern s32 func_80002508(s32 arg0);

void func_80243018_code_80240000_142EF0(Obj3018 *arg0) {
    Rec3018 *rec;

    arg0->unk38->unk10 = D_800E18A4 + 0x57C;
    arg0->unk38->unkC = 0x2029;
    arg0->unk38->unkA6 = 0;
    rec = func_8000B464(arg0, 0x60, 0x20000000);
    if (rec != 0) {
        rec->unkC = 2;
        rec->unk14 = func_80002508(0x40) + 0x80;
        rec->unk10 = 0;
        rec->unk28 = 0;
        rec->unk2C = 0;
        rec->unk30 = 0;
        rec->unk34 = 0;
        rec->unk24 = arg0->unk38->unk18;
    }
}
