typedef struct { u8 unk0[0x1C]; } Entry0574;
typedef struct { u8 pad0[0x2]; u16 unk2; u8 pad4[0x2C]; Entry0574 unk30[1]; } Obj0574;
extern s32 isPointBeyondSegment(Entry0574 *arg0, s32 arg1, s32 arg2);

s32 func_80240574_code_80240000_142EF0(Obj0574 *arg0, s32 arg1, s32 arg2) {
    s32 i = 0;
    s32 res;
    s32 count = arg0->unk2;
    Entry0574 *p = arg0->unk30;
    while (1) {
        res = isPointBeyondSegment(p, arg1, arg2);
        if (res == 0) break;
        if (i > count) return -1;
        if (res == 1) { i++; p++; }
    }
    return i;
}
