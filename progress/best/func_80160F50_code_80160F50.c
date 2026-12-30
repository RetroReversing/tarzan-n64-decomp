typedef struct {
    u8 pad[0x3C];
} Sprite;

typedef struct {
    s32 x : 16;
    s32 y : 16;
} Pos;

u8 drawFontGlyph(Sprite *, Pos, s32, s32);
s32 func_80165B74_code_80165B74(s32);

extern s32 D_80166F28[];
extern s32 D_80166F50;
extern s32 D_80166F54;
extern s32 D_80166F58;
extern Sprite *D_80168528[];

void func_80160F50_code_80160F50(u8 *arg0) {
    Pos pos;
    s32 val;
    s32 val2;
    s32 flag;
    s32 d;

    val = func_80165B74_code_80165B74((s32)(arg0 + 0x220));
    flag = 0;
    val2 = *(s32 *)(arg0 + 0x268);
    pos.x = 0x128;
    pos.y = 0x7A;
    d = val / 100;
    if (d != 0) {
        Sprite *s = D_80168528[0];
        flag = 1;
        drawFontGlyph(&s[D_80166F28[d] & 0xFFF], pos, 0x10, 0x808080);
    }
    val -= d * 100;
    d = val / 10;
    pos.x += 0x15;
    do {
        if (d | flag) {
            drawFontGlyph(&D_80168528[0][D_80166F28[d] & 0xFFF], pos, 0x10, 0x808080);
        }
    } while (0);
    val -= d * 10;
    pos.x += 0x15;
    d = val % 10;
    drawFontGlyph(&D_80168528[0][D_80166F28[d] & 0xFFF], pos, 0x10, 0x808080);
    pos.x += 0x15;
    drawFontGlyph(&D_80168528[0][D_80166F58 & 0xFFF], pos, 0x10, 0x808080);
    pos.x = 0x128;
    pos.y = 0x88;
    d = val2 / 10;
    drawFontGlyph(&D_80168528[0][D_80166F50 & 0xFFF], pos, 0x10, 0x808080);
    pos.x += 0x10;
    drawFontGlyph(&D_80168528[0][D_80166F28[d] & 0xFFF], pos, 0x10, 0x808080);
    pos.x += 0x15;
    val2 -= d * 10;
    drawFontGlyph(&D_80168528[0][D_80166F28[val2] & 0xFFF], pos, 0x10, 0x808080);
    pos.x += 0x12;
    drawFontGlyph(&D_80168528[0][D_80166F54 & 0xFFF], pos, 0x10, 0x808080);
}
