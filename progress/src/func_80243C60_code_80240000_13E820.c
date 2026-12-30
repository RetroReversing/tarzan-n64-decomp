typedef struct { s16 sin; s16 cos; } TrigPair;
extern u8 *playerNode;
extern u8 *playerMeter;
extern u8 *playerAnchorNode;
extern TrigPair angleSinTable[];

void func_80243C60_code_80240000_13E820(void) {
    s32 speed = *(s32 *)(playerMeter + 0x10) >> 8;
    s32 s = angleSinTable[*(u16 *)(playerNode + 0xA2) & 0xFFF].sin;
    *(s32 *)(playerAnchorNode + 0x0C) = *(s32 *)(playerAnchorNode + 0x0C);
    *(s32 *)(playerAnchorNode + 0x10) += speed;
    *(s32 *)(playerAnchorNode + 0x08) -= (speed * s) >> 12;
}
