typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0x92];
    s16 unkA6;
} Sub52B0_38;

typedef struct {
    u8 pad0[0x38];
    Sub52B0_38 *unk38;
} Obj52B0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
} Rec52B0;

extern s32 D_80246A08;
extern s32 D_800E18A4;
extern Rec52B0 *func_8000B464(Obj52B0 *arg0, s32 arg1, s32 arg2);
extern void *func_8000E9FC(Obj52B0 *arg0, s32 *arg1);
extern void func_8000EBA4(void *arg0, s32 arg1);
extern void func_80001530(s32 arg0, void *arg1, void *arg2);

void func_802452B0_code_80240000_142EF0(Obj52B0 *arg0) {
    Rec52B0 *rec = func_8000B464(arg0, 0x14, 0x10000000);
    if (rec != 0) {
        arg0->unk38->unkA6 = 1;
        rec->unk10 = func_8000E9FC(arg0, &D_80246A08);
        if (rec->unk10 != 0) {
            rec->unkC = 0;
            arg0->unk38->unk10 = D_800E18A4 + 0x2298;
            func_8000EBA4(rec->unk10, 0);
            func_80001530(0x8B, (u8 *)arg0->unk38 + 0x104, (u8 *)arg0->unk38 + 0x14);
        }
    }
}
