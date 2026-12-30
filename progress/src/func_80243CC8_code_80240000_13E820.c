typedef struct { u8 pad[0xA0]; s16 a0; s16 a2; s16 a4; } Node;
extern Node *playerNode;
extern s32 D_802446A0;
extern s32 D_802446A4;
extern u32 buttonsHeld;

void func_80243CC8_code_80240000_13E820(void) {
    s32 a4 = playerNode->a4 << 16;
    s32 a0 = playerNode->a0 << 16;
    u32 btns = buttonsHeld;
    if (btns & 0x300) { D_802446A0 = 0; }
    if (btns & 0xC00) { D_802446A4 = 0; }
    if (D_802446A0 >= 0x40) {
        playerNode->a4 = 0;
        D_802446A0 = 0;
    }
    {
        s16 cur = playerNode->a4;
        if (cur != 0) {
            a4 >>= 6;
            playerNode->a4 = cur - ((a4 * D_802446A0++) >> 16);
        } else {
            D_802446A0 = 0;
        }
    }
    if (D_802446A4 >= 0x200) {
        D_802446A4 = 0;
        playerNode->a0 = 0;
    }
    if (a0 != 0) {
        s16 c;
        s32 t;
        a0 >>= 9;
        c = playerNode->a0;
        t = D_802446A4++;
        playerNode->a0 = c - ((a0 * t) >> 16);
    } else {
        D_802446A4 = 0;
    }
}
