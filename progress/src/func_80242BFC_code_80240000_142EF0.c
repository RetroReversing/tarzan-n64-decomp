typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} Unk21E0;

typedef struct {
    u8 pad0[0xA8];
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
} Unk21C8;

extern s32 D_80246958;
extern s32 D_8024695C;
extern Unk21E0 *D_801921E0;
extern Unk21C8 *D_801921C8;

void func_80242BFC_code_80240000_142EF0(void) {
    if (D_80246958 != 0) {
        D_8024695C = 0x10;
        D_80246958 = 0;
        D_801921E0->unk24 = 0x700;
    } else {
        D_801921E0->unk24 += (0x1000 - D_801921E0->unk24) >> 4;
        if (D_801921C8->unkA8 < 0x1400) {
            D_801921C8->unkA8 += 0x40;
            D_801921C8->unkAC += 0x40;
            D_801921C8->unkB0 += 0x40;
        }
    }
}
