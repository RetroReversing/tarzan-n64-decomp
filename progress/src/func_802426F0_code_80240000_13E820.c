typedef struct {
    void (*fn)(void);
    s32 unk4;
} ModeEntry;
extern void *cameraActor;
extern u16 playerMode;
extern u8 initScaleEffectActor[];
extern s32 D_80244504;
void updatePathFollower(void *);
void func_80241DE4_code_80240000_13E820(void);
s32 func_80241620_code_80240000_13E820(void);
void updateAmbientSound(void);
void func_802428D4_code_80240000_13E820(void);
void func_8024276C_code_80240000_13E820(void);
void func_8024269C_code_80240000_13E820(void);
void func_802426F0_code_80240000_13E820(void) {
    updatePathFollower(cameraActor);
    ((ModeEntry *)(initScaleEffectActor + 0x5C))[playerMode].fn();
    func_80241DE4_code_80240000_13E820();
    D_80244504 = 0;
    D_80244504 = func_80241620_code_80240000_13E820();
    updateAmbientSound();
    func_802428D4_code_80240000_13E820();
    func_8024276C_code_80240000_13E820();
    func_8024269C_code_80240000_13E820();
}
