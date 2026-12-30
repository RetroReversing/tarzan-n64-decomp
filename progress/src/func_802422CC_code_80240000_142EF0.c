typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s16 unk14;
    s16 unk16;
} Unk2264;

extern s32 D_80246974;
extern s32 D_80246910;
extern s32 D_80246980;
extern s32 D_8024690C;
extern s32 D_80246908;
extern s16 D_801921C4;
extern Unk2264 *D_80192264;
extern void func_8016DF24_code_8015C000(void);

void func_802422CC_code_80240000_142EF0(void) {
    D_80246980 = D_80246974;
    if (D_80246910 != 0) {
        D_801921C4 = 1;
        D_80192264->unkC = D_8024690C;
        D_80192264->unk14 = -1;
        D_80192264->unk16 = -1;
    } else {
        D_801921C4 = 0;
        D_80192264->unkC = D_80246908;
        D_80192264->unk14 = -1;
        D_80192264->unk16 = -1;
    }
    func_8016DF24_code_8015C000();
}
