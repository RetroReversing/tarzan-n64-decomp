typedef struct {
    void (*init)(void);
    void (*update)(void);
} ModeEntry;

extern u16 playerMode;
extern u16 prevPlayerMode;
extern u8 initAttachedEffectTimer[];
extern u8 initScaleEffectActor[];
extern u8 setupSpawnedChild[];

s32 func_8016DF24_code_8015C000(void);

void func_80243BDC_code_80240000_13E820(void) {
    if (func_8016DF24_code_8015C000() != 0) {
        if (*(s32 *)(initAttachedEffectTimer + 8) == 2) {
            prevPlayerMode = playerMode;
            playerMode = 6;
            ((ModeEntry *)(initScaleEffectActor + 0x58))[6].init();
        } else {
            prevPlayerMode = playerMode;
            playerMode = 0;
            ((ModeEntry *)(initScaleEffectActor + 0x58))[0].init();
        }
    }
}
