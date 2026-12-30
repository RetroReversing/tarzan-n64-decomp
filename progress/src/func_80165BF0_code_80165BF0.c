typedef struct {
    u8 val;
    u8 unk7 : 1;
    u8 bits : 6;
    u8 unk0 : 1;
} BonusItem;

typedef struct {
    u8 unk[4];
    u8 pad4 : 4;
    u8 lo4 : 4;
    u8 pad5 : 2;
    u8 lo6 : 6;
} HudRow;

typedef struct {
    u32 pad : 25;
    u32 bits : 6;
    u32 unk0 : 1;
} BonusFlagsWord;

typedef struct {
    u8 pad[0x18];
    BonusFlagsWord flags;
} BonusTableView;

s32 func_8015EC74_code_8015EC74(void);
s32 func_80165AE4_code_80165AE4(void);
extern u8 D_800DD253;
extern BonusItem D_800DD258[];
extern HudRow hudRowState;
extern s8 probeMode;
extern s32 timeBonusTier;
extern u32 score[];

void func_80165BF0_code_80165BF0(void) {
    score[0] %= 100;
    D_800DD258[probeMode].unk7 = 1;
    if (D_800DD258[probeMode].val != 100) {
        D_800DD258[probeMode].val = func_80165AE4_code_80165AE4();
    }
    if (func_8015EC74_code_8015EC74() != 0) {
        ((BonusTableView *)D_800DD258)->flags.bits |= 1 << (timeBonusTier + 3);
    }
    if (hudRowState.lo6 == 0x3F) {
        D_800DD258[probeMode].bits |= 1 << timeBonusTier;
    }
    D_800DD253++;
    if ((D_800DD253 & 1) && (hudRowState.lo4 != 0xF)) {
        D_800DD253++;
    }
}
