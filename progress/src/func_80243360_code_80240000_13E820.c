typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u8 *playerNode;
extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initScaleEffectActor[];

s32 angleDelta(s32, s32);
void func_8016DF24_code_8015C000(void);

void func_80243360_code_80240000_13E820(void) {
    *(s16 *)(playerNode + 0xA0) += angleDelta(*(s16 *)(playerNode + 0xA0), 0) >> 3;
    *(s16 *)(playerNode + 0xA4) += angleDelta(*(s16 *)(playerNode + 0xA4), 0) >> 3;
    prevPlayerMode = playerMode;
    playerMode = 2;
    ((ModeEntry *)(initScaleEffectActor + 0x58))[2].init();
    func_8016DF24_code_8015C000();
}
