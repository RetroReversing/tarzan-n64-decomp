typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8015FC1C_code_8015FC1C(void *, s32);
void func_80163780_code_80163780(void);
void initActorDefaults(void *);
void initCameraState(u8 *, s32);
void releaseSlotObject(s32);
void func_8015FC30_code_8015FC30(void);
void func_8016303C_code_8016303C(void);
void noopPoolCallbackC(void);

extern s32 D_8016B768;
extern s32 D_8016DC50;
extern M2C_UNK D_80174758;
extern u16 D_80174766;
extern int D_80174768;
extern s32 D_8017476C;
extern void *D_80174770;
extern s32 D_80174774;
extern s32 D_80174788;
extern s32 D_80174800;
extern s32 D_80174804;
extern s32 D_80174808;
extern s32 D_8017480C;
extern s32 D_80174858;
extern M2C_UNK D_8017489C;
extern M2C_UNK advancePathFollower;
extern u8 camTargetPosX;
extern M2C_UNK spawnActorAtEnemyOffset;
extern M2C_UNK spawnTrailEffectAtComponent;
extern char D_80166C44[];
extern s32 D_801747AC;
extern u8 D_801747AF;
extern s32 D_801747B0;
extern u8 D_801747B3;
extern s32 D_801747B4;
extern u8 D_801747B7;
extern void *activeViewDesc;

void func_80160E08_code_80160E08(void) {
    func_80163780_code_80163780();
    func_8016303C_code_8016303C();
    releaseSlotObject((s32) ((unsigned char *)(&spawnTrailEffectAtComponent) + 0x2C));
    noopPoolCallbackC();
    func_8015FC30_code_8015FC30();
    D_8016B768 = 0;
    D_8016DC50 = 0;
    initActorDefaults(&D_80174758);
    {
        u8 b1 = D_801747AF;
        u8 b2;
        s32 k;
        u8 b3;
        void *av;
        do { b2 = D_801747B3; } while (0);
        k = 0x19400;
        do {
            D_80174768 = (s32) D_80166C44;
            D_80174766 = 0x9521;
            D_80174788 = 0x990;
            D_80174774 = 0x384;
            D_8017480C = 1;
            D_80174800 = 0x400;
            D_80174804 = 0x400;
            D_80174808 = 0x400;
        } while (0);
        b3 = D_801747B7;
        av = activeViewDesc;
        D_80174858 = (s32) &camTargetPosX;
        D_8017476C = 0;
        D_80174770 = 0;
        (*(u8 **) &D_80174770) = 0;
        D_801747AC = b1 | k;
        D_801747B0 = b2 | 0x5C00;
        D_801747B4 = b3;
        initCameraState(&camTargetPosX, M2C_FIELD(av, s32 *, 0x1C) + 0x20);
    }
    func_8015FC1C_code_8015FC1C(&D_8017489C, (s32) ((unsigned char *)(&spawnActorAtEnemyOffset) + 0x30));
}
