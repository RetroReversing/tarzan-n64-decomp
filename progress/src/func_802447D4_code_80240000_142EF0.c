typedef struct {
    u8 pad0[0x10];
    s32 unk10;
} Rec47D4;

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} Sub47D4_38;

typedef struct {
    u8 pad0[0x38];
    Sub47D4_38 *unk38;
} Obj47D4;

extern Rec47D4 *func_8000B9E8(Obj47D4 *arg0, s32 arg1);
extern void func_8000A7A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_8000AEF8(Obj47D4 *arg0);

void func_802447D4_code_80240000_142EF0(Obj47D4 *arg0) {
    Rec47D4 *rec = func_8000B9E8(arg0, 0x10000000);
    if (rec != 0) {
        arg0->unk38->unk18 -= 8;
        if (arg0->unk38->unk18 < rec->unk10) {
            func_8000A7A0(arg0->unk38->unk14, arg0->unk38->unk18, arg0->unk38->unk1C, 0x192, 0x11);
            func_8000A7A0(arg0->unk38->unk14, arg0->unk38->unk18, arg0->unk38->unk1C, 0x194, 0x11);
            func_8000AEF8(arg0);
        }
    }
}
