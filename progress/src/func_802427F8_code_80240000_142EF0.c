typedef struct {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Sub27F8_10;
typedef struct {
    u8 pad0[0x10];
    Sub27F8_10 *unk10;
} Sub27F8_34;
typedef struct {
    u8 pad0[0xA6];
    s16 unkA6;
} Sub27F8_38;
typedef struct {
    u8 pad0[0x34];
    Sub27F8_34 *unk34;
    Sub27F8_38 *unk38;
} Obj27F8;
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[0x2];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x14];
    s32 unk34;
} Rec27F8;
extern s32 func_8000B464(Obj27F8 *arg0, s32 arg1, s32 arg2);
extern Rec27F8 *func_8000B9E8(Obj27F8 *arg0, s32 arg1);

void func_802427F8_code_80240000_142EF0(Obj27F8 *arg0) {
    Rec27F8 *rec;
    arg0->unk38->unkA6 = 0;
    if (func_8000B464(arg0, 0x38, 0x10000001) != 0) {
        rec = func_8000B9E8(arg0, 0x10000001);
        if (rec != 0 && arg0->unk34 != 0) {
            Sub27F8_10 *sub = arg0->unk34->unk10;
            rec->unkC = 0;
            rec->unkE = sub->unk4;
            rec->unk10 = 0;
            rec->unk18 = 0;
            rec->unk14 = sub->unk8;
            rec->unk1C = sub->unkC;
            rec->unk34 = sub->unk10 << 8;
        }
    }
}
