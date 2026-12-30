typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initScaleEffectActor[];
extern u8 setupSpawnedChild[];
extern u8 *playerAnimScript;
extern u8 startEnemyAlertAlt6[];

void drainSwingMeter(void);
s32 func_8016DF24_code_8015C000(void);

void func_80243980_code_80240000_13E820(void) {
    drainSwingMeter();
    if (*(s32 *)(setupSpawnedChild + 0x5C) & 2) {
        prevPlayerMode = playerMode;
        playerMode = 7;
        ((ModeEntry *)(initScaleEffectActor + 0x58))[7].init();
    } else if (func_8016DF24_code_8015C000() != 0) {
        *(u8 **)(playerAnimScript + 0xC) = startEnemyAlertAlt6 + 0x14;
        *(s16 *)(playerAnimScript + 0x16) = -1;
    }
}
